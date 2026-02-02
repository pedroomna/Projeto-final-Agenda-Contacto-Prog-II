#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "aboutdialog.h"
#include <QSqlQuery>
#include <QSqlQueryModel>
#include <QSqlError>
#include <QMessageBox>
#include <QMenuBar>
#include <QMenu>
#include "aboutdialog.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow) {
    ui->setupUi(this);
    // Adiciona menu Ajuda > Sobre dinamicamente
    QMenu *helpMenu = menuBar()->addMenu(tr("&Ajuda"));
    QAction *aboutAct = helpMenu->addAction(tr("Sobre"));
    connect(aboutAct, &QAction::triggered, this, &MainWindow::showAboutDialog);
initDatabase();
    loadContacts();
}

MainWindow::~MainWindow() {
    delete ui;
}

void MainWindow::initDatabase() {
    db = QSqlDatabase::addDatabase("QSQLITE");
    db.setDatabaseName("agenda.db");
    if (!db.open()) {
        QMessageBox::critical(this, "Erro", "Erro ao abrir o banco de dados.");
        return;
    }

    QSqlQuery query;
    query.exec("CREATE TABLE IF NOT EXISTS contatos ("
               "id INTEGER PRIMARY KEY AUTOINCREMENT, "
               "nome TEXT, telefone TEXT, email TEXT, endereco TEXT, "
               "nascimento TEXT, empresa TEXT, notas TEXT)");
}

void MainWindow::loadContacts(const QString &filter) {
    QSqlQueryModel *model = new QSqlQueryModel(this);
    QString sql = "SELECT id, nome, telefone, email FROM contatos";
    if (!filter.isEmpty()) {
        sql += " WHERE nome LIKE '%" + filter + "%'";
    }
    model->setQuery(sql);
    ui->tableView->setModel(model);
}

void MainWindow::on_addButton_clicked() {
    QSqlQuery query;
    query.prepare("INSERT INTO contatos (nome, telefone, email, endereco, nascimento, empresa, notas) "
                  "VALUES (?, ?, ?, ?, ?, ?, ?)");
    query.addBindValue(ui->nomeEdit->text());
    query.addBindValue(ui->telefoneEdit->text());
    query.addBindValue(ui->emailEdit->text());
    query.addBindValue(ui->enderecoEdit->text());
    query.addBindValue(ui->nascimentoEdit->text());
    query.addBindValue(ui->empresaEdit->text());
    query.addBindValue(ui->notasEdit->toPlainText());

    if (query.exec()) {
        QMessageBox::information(this, "Sucesso", "Contato adicionado com sucesso!");
        loadContacts();
        ui->nomeEdit->clear();
        ui->telefoneEdit->clear();
        ui->emailEdit->clear();
        ui->enderecoEdit->clear();
        ui->nascimentoEdit->clear();
        ui->empresaEdit->clear();
        ui->notasEdit->clear();
    } else {
        QMessageBox::critical(this, "Erro", query.lastError().text());
    }
}

void MainWindow::on_editButton_clicked() {
    int id = ui->idEdit->text().toInt();
    QSqlQuery query;
    query.prepare("UPDATE contatos SET nome=?, telefone=?, email=?, endereco=?, nascimento=?, empresa=?, notas=? "
                  "WHERE id=?");
    query.addBindValue(ui->nomeEdit->text());
    query.addBindValue(ui->telefoneEdit->text());
    query.addBindValue(ui->emailEdit->text());
    query.addBindValue(ui->enderecoEdit->text());
    query.addBindValue(ui->nascimentoEdit->text());
    query.addBindValue(ui->empresaEdit->text());
    query.addBindValue(ui->notasEdit->toPlainText());
    query.addBindValue(id);

    if (query.exec()) {
        QMessageBox::information(this, "Sucesso", "Contato atualizado com sucesso!");
        loadContacts();
        ui->nomeEdit->clear();
        ui->telefoneEdit->clear();
        ui->emailEdit->clear();
        ui->enderecoEdit->clear();
        ui->nascimentoEdit->clear();
        ui->empresaEdit->clear();
        ui->notasEdit->clear();
    } else {
        QMessageBox::critical(this, "Erro", query.lastError().text());
    }
}

void MainWindow::on_deleteButton_clicked() {
    int id = ui->idEdit->text().toInt();
    QSqlQuery query;
    query.prepare("DELETE FROM contatos WHERE id=?");
    query.addBindValue(id);
    if (query.exec()) {
        QMessageBox::information(this, "Removido", "Contato excluído.");
        loadContacts();
        ui->nomeEdit->clear();
        ui->telefoneEdit->clear();
        ui->emailEdit->clear();
        ui->enderecoEdit->clear();
        ui->nascimentoEdit->clear();
        ui->empresaEdit->clear();
        ui->notasEdit->clear();
    } else {
        QMessageBox::critical(this, "Erro", query.lastError().text());
    }
}

void MainWindow::on_searchEdit_textChanged(const QString &text) {
    loadContacts(text);
} // <- esta chave estava faltando aqui

void MainWindow::showAboutDialog() {
    AboutDialog dlg(this);
    dlg.exec();
}
