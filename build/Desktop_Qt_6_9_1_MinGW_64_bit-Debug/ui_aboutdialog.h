/********************************************************************************
** Form generated from reading UI file 'aboutdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ABOUTDIALOG_H
#define UI_ABOUTDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_AboutDialog
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *labelImage;
    QLabel *labelAppName;
    QLabel *labelVersion;
    QLabel *labelRights;
    QLabel *labelOpenSource;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *AboutDialog)
    {
        if (AboutDialog->objectName().isEmpty())
            AboutDialog->setObjectName("AboutDialog");
        AboutDialog->resize(400, 346);
        verticalLayout = new QVBoxLayout(AboutDialog);
        verticalLayout->setObjectName("verticalLayout");
        labelImage = new QLabel(AboutDialog);
        labelImage->setObjectName("labelImage");
        labelImage->setPixmap(QPixmap(QString::fromUtf8(":/images/developer.png")));
        labelImage->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(labelImage);

        labelAppName = new QLabel(AboutDialog);
        labelAppName->setObjectName("labelAppName");
        QFont font;
        font.setPointSize(14);
        font.setBold(true);
        labelAppName->setFont(font);
        labelAppName->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(labelAppName);

        labelVersion = new QLabel(AboutDialog);
        labelVersion->setObjectName("labelVersion");
        labelVersion->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(labelVersion);

        labelRights = new QLabel(AboutDialog);
        labelRights->setObjectName("labelRights");
        labelRights->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(labelRights);

        labelOpenSource = new QLabel(AboutDialog);
        labelOpenSource->setObjectName("labelOpenSource");
        labelOpenSource->setAlignment(Qt::AlignmentFlag::AlignCenter);
        labelOpenSource->setWordWrap(true);

        verticalLayout->addWidget(labelOpenSource);

        buttonBox = new QDialogButtonBox(AboutDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Close);
        buttonBox->setCenterButtons(false);

        verticalLayout->addWidget(buttonBox);


        retranslateUi(AboutDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, AboutDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(AboutDialog);
    } // setupUi

    void retranslateUi(QDialog *AboutDialog)
    {
        AboutDialog->setWindowTitle(QCoreApplication::translate("AboutDialog", "Sobre", nullptr));
        labelAppName->setText(QCoreApplication::translate("AboutDialog", "Agenda de Contatos", nullptr));
        labelVersion->setText(QCoreApplication::translate("AboutDialog", "<html><head/><body><p><span style=\" color:#ffffff;\">Vers\303\243o 1.1.0</span></p></body></html>", nullptr));
        labelRights->setText(QCoreApplication::translate("AboutDialog", "\302\251 2025 Pedro Omna. Todos os direitos reservados.", nullptr));
        labelOpenSource->setText(QCoreApplication::translate("AboutDialog", "Este software utiliza componentes open\342\200\221source sob as respectivas licen\303\247as.", nullptr));
#if QT_CONFIG(whatsthis)
        buttonBox->setWhatsThis(QCoreApplication::translate("AboutDialog", "<html><head/><body><p>Fechar</p></body></html>", nullptr));
#endif // QT_CONFIG(whatsthis)
    } // retranslateUi

};

namespace Ui {
    class AboutDialog: public Ui_AboutDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ABOUTDIALOG_H
