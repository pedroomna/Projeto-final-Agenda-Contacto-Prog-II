#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QSqlDatabase>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_addButton_clicked();
    void on_editButton_clicked();
    void on_deleteButton_clicked();
    void on_searchEdit_textChanged(const QString &text);
    void showAboutDialog(); // new slot

private:
    Ui::MainWindow *ui;
    QSqlDatabase db;
    void initDatabase();
    void loadContacts(const QString &filter = "");
};

#endif // MAINWINDOW_H