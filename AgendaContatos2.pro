QT += core gui sql
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

TARGET = AgendaContatos
TEMPLATE = app

SOURCES += main.cpp \
           mainwindow.cpp \
           aboutdialog.cpp

HEADERS += mainwindow.h \
           aboutdialog.h

FORMS += mainwindow.ui \
           aboutdialog.ui
RESOURCES += resources/images.qrc
