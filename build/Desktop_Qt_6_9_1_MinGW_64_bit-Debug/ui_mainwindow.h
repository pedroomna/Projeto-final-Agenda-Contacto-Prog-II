/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableView>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *vboxLayout;
    QLineEdit *searchEdit;
    QTableView *tableView;
    QLineEdit *idEdit;
    QLineEdit *nomeEdit;
    QLineEdit *telefoneEdit;
    QLineEdit *emailEdit;
    QLineEdit *enderecoEdit;
    QLineEdit *nascimentoEdit;
    QLineEdit *empresaEdit;
    QTextEdit *notasEdit;
    QHBoxLayout *hboxLayout;
    QPushButton *addButton;
    QPushButton *editButton;
    QPushButton *deleteButton;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(274, 664);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        vboxLayout = new QVBoxLayout(centralwidget);
        vboxLayout->setObjectName("vboxLayout");
        searchEdit = new QLineEdit(centralwidget);
        searchEdit->setObjectName("searchEdit");
        searchEdit->setCursorMoveStyle(Qt::CursorMoveStyle::VisualMoveStyle);
        searchEdit->setClearButtonEnabled(false);

        vboxLayout->addWidget(searchEdit);

        tableView = new QTableView(centralwidget);
        tableView->setObjectName("tableView");

        vboxLayout->addWidget(tableView);

        idEdit = new QLineEdit(centralwidget);
        idEdit->setObjectName("idEdit");

        vboxLayout->addWidget(idEdit);

        nomeEdit = new QLineEdit(centralwidget);
        nomeEdit->setObjectName("nomeEdit");

        vboxLayout->addWidget(nomeEdit);

        telefoneEdit = new QLineEdit(centralwidget);
        telefoneEdit->setObjectName("telefoneEdit");

        vboxLayout->addWidget(telefoneEdit);

        emailEdit = new QLineEdit(centralwidget);
        emailEdit->setObjectName("emailEdit");

        vboxLayout->addWidget(emailEdit);

        enderecoEdit = new QLineEdit(centralwidget);
        enderecoEdit->setObjectName("enderecoEdit");

        vboxLayout->addWidget(enderecoEdit);

        nascimentoEdit = new QLineEdit(centralwidget);
        nascimentoEdit->setObjectName("nascimentoEdit");

        vboxLayout->addWidget(nascimentoEdit);

        empresaEdit = new QLineEdit(centralwidget);
        empresaEdit->setObjectName("empresaEdit");

        vboxLayout->addWidget(empresaEdit);

        notasEdit = new QTextEdit(centralwidget);
        notasEdit->setObjectName("notasEdit");

        vboxLayout->addWidget(notasEdit);

        hboxLayout = new QHBoxLayout();
        hboxLayout->setObjectName("hboxLayout");
        addButton = new QPushButton(centralwidget);
        addButton->setObjectName("addButton");

        hboxLayout->addWidget(addButton);

        editButton = new QPushButton(centralwidget);
        editButton->setObjectName("editButton");

        hboxLayout->addWidget(editButton);

        deleteButton = new QPushButton(centralwidget);
        deleteButton->setObjectName("deleteButton");

        hboxLayout->addWidget(deleteButton);


        vboxLayout->addLayout(hboxLayout);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Agenda de Contatos", nullptr));
        searchEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Pesquisar contato...", nullptr));
        idEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "ID (para editar/excluir)", nullptr));
        nomeEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Nome", nullptr));
        telefoneEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Telefone", nullptr));
        emailEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Email", nullptr));
        enderecoEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Endere\303\247o", nullptr));
        nascimentoEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Nascimento (dd/mm/aaaa)", nullptr));
        empresaEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Empresa", nullptr));
        addButton->setText(QCoreApplication::translate("MainWindow", "Adicionar", nullptr));
        editButton->setText(QCoreApplication::translate("MainWindow", "Editar", nullptr));
        deleteButton->setText(QCoreApplication::translate("MainWindow", "Excluir", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
