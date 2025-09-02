/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.7.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralWidget;
    QStackedWidget *stackedWidget;
    QWidget *pagecommande;
    QLabel *label_2;
    QTableView *tableView;
    QPushButton *pushButtonStatCommandes;
    QPushButton *pushButtonPDFCommandes;
    QLabel *label_4;
    QPushButton *Supprimer_2;
    QPushButton *pushButtonQR;
    QPushButton *tricommandes;
    QComboBox *comboBoxCommandes;
    QLineEdit *lineEditRecherche_2;
    QLabel *label_19;
    QLineEdit *lineEditNomID;
    QPushButton *pushButton_8;
    QComboBox *comboBoxStatut;
    QPushButton *pushButton_11;
    QLabel *label_12;
    QPushButton *pushButton_10;
    QLineEdit *lineEditNomPrix;
    QLabel *label_17;
    QLabel *label_20;
    QDateEdit *dateEdit;
    QLabel *label_3;
    QPushButton *pushButtonClients;
    QWidget *pageclients;
    QPushButton *pushButton_SMS;
    QPushButton *pushButtonStat;
    QPushButton *tri;
    QPushButton *Supprimer;
    QLabel *label_5;
    QComboBox *comboBox_2;
    QPushButton *pushButtonPDF;
    QTableView *tableView_2;
    QLabel *label_6;
    QLineEdit *lineEditRecherche;
    QLineEdit *lineEditEmail;
    QLabel *label_10;
    QLabel *label_7;
    QLineEdit *lineEditRue;
    QLabel *label_13;
    QLabel *label_8;
    QLineEdit *lineEditTelephone;
    QLabel *label_15;
    QLabel *label_16;
    QLineEdit *lineEditPrenom;
    QPushButton *pushButton_22;
    QLabel *label_14;
    QLabel *label_9;
    QLineEdit *lineEditNom;
    QComboBox *comboBoxGouvernerat;
    QLabel *label_11;
    QLineEdit *lineEditCode;
    QLineEdit *lineEditVille;
    QPushButton *Confirmer;
    QPushButton *Annuler;
    QPushButton *pushButtonCommandes;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1355, 768);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color: rgb(252, 252, 252);"));
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName("centralWidget");
        stackedWidget = new QStackedWidget(centralWidget);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setGeometry(QRect(10, 0, 1351, 761));
        pagecommande = new QWidget();
        pagecommande->setObjectName("pagecommande");
        label_2 = new QLabel(pagecommande);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(30, 20, 1311, 51));
        label_2->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FFD6E7;  /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        tableView = new QTableView(pagecommande);
        tableView->setObjectName("tableView");
        tableView->setGeometry(QRect(420, 170, 671, 431));
        pushButtonStatCommandes = new QPushButton(pagecommande);
        pushButtonStatCommandes->setObjectName("pushButtonStatCommandes");
        pushButtonStatCommandes->setGeometry(QRect(1100, 270, 241, 41));
        pushButtonStatCommandes->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButtonPDFCommandes = new QPushButton(pagecommande);
        pushButtonPDFCommandes->setObjectName("pushButtonPDFCommandes");
        pushButtonPDFCommandes->setGeometry(QRect(1100, 200, 241, 41));
        pushButtonPDFCommandes->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_4 = new QLabel(pagecommande);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(410, 90, 931, 51));
        label_4->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FFD6E7;  /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        Supprimer_2 = new QPushButton(pagecommande);
        Supprimer_2->setObjectName("Supprimer_2");
        Supprimer_2->setGeometry(QRect(150, 630, 141, 51));
        Supprimer_2->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButtonQR = new QPushButton(pagecommande);
        pushButtonQR->setObjectName("pushButtonQR");
        pushButtonQR->setGeometry(QRect(1100, 350, 241, 41));
        pushButtonQR->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        tricommandes = new QPushButton(pagecommande);
        tricommandes->setObjectName("tricommandes");
        tricommandes->setGeometry(QRect(940, 100, 121, 31));
        tricommandes->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        comboBoxCommandes = new QComboBox(pagecommande);
        comboBoxCommandes->addItem(QString());
        comboBoxCommandes->addItem(QString());
        comboBoxCommandes->addItem(QString());
        comboBoxCommandes->addItem(QString());
        comboBoxCommandes->setObjectName("comboBoxCommandes");
        comboBoxCommandes->setGeometry(QRect(1080, 100, 251, 31));
        comboBoxCommandes->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        lineEditRecherche_2 = new QLineEdit(pagecommande);
        lineEditRecherche_2->setObjectName("lineEditRecherche_2");
        lineEditRecherche_2->setGeometry(QRect(420, 100, 491, 31));
        lineEditRecherche_2->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Lucida Handwriting\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_19 = new QLabel(pagecommande);
        label_19->setObjectName("label_19");
        label_19->setGeometry(QRect(40, 270, 151, 51));
        label_19->setStyleSheet(QString::fromUtf8("  background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Segoe Script\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        lineEditNomID = new QLineEdit(pagecommande);
        lineEditNomID->setObjectName("lineEditNomID");
        lineEditNomID->setGeometry(QRect(190, 200, 201, 41));
        lineEditNomID->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButton_8 = new QPushButton(pagecommande);
        pushButton_8->setObjectName("pushButton_8");
        pushButton_8->setGeometry(QRect(70, 100, 311, 41));
        pushButton_8->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        comboBoxStatut = new QComboBox(pagecommande);
        comboBoxStatut->addItem(QString());
        comboBoxStatut->addItem(QString());
        comboBoxStatut->addItem(QString());
        comboBoxStatut->addItem(QString());
        comboBoxStatut->setObjectName("comboBoxStatut");
        comboBoxStatut->setGeometry(QRect(190, 330, 201, 41));
        comboBoxStatut->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButton_11 = new QPushButton(pagecommande);
        pushButton_11->setObjectName("pushButton_11");
        pushButton_11->setGeometry(QRect(50, 570, 161, 41));
        pushButton_11->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_12 = new QLabel(pagecommande);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(30, 400, 151, 51));
        label_12->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Segoe Script\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        pushButton_10 = new QPushButton(pagecommande);
        pushButton_10->setObjectName("pushButton_10");
        pushButton_10->setGeometry(QRect(220, 570, 161, 41));
        pushButton_10->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        lineEditNomPrix = new QLineEdit(pagecommande);
        lineEditNomPrix->setObjectName("lineEditNomPrix");
        lineEditNomPrix->setGeometry(QRect(190, 270, 201, 41));
        lineEditNomPrix->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_17 = new QLabel(pagecommande);
        label_17->setObjectName("label_17");
        label_17->setGeometry(QRect(30, 330, 151, 51));
        label_17->setStyleSheet(QString::fromUtf8("  background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Segoe Script\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        label_20 = new QLabel(pagecommande);
        label_20->setObjectName("label_20");
        label_20->setGeometry(QRect(30, 200, 161, 51));
        label_20->setStyleSheet(QString::fromUtf8("   background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Segoe Script\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        dateEdit = new QDateEdit(pagecommande);
        dateEdit->setObjectName("dateEdit");
        dateEdit->setGeometry(QRect(190, 400, 201, 41));
        dateEdit->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_3 = new QLabel(pagecommande);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(30, 90, 371, 621));
        label_3->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FFD6E7;  /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButtonClients = new QPushButton(pagecommande);
        pushButtonClients->setObjectName("pushButtonClients");
        pushButtonClients->setGeometry(QRect(1100, 440, 251, 41));
        pushButtonClients->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FFD6E7;  /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        stackedWidget->addWidget(pagecommande);
        label_3->raise();
        label_17->raise();
        dateEdit->raise();
        pushButton_11->raise();
        label_20->raise();
        pushButton_10->raise();
        pushButton_8->raise();
        comboBoxStatut->raise();
        lineEditNomPrix->raise();
        label_12->raise();
        lineEditNomID->raise();
        label_19->raise();
        label_2->raise();
        tableView->raise();
        pushButtonStatCommandes->raise();
        pushButtonPDFCommandes->raise();
        label_4->raise();
        Supprimer_2->raise();
        pushButtonQR->raise();
        tricommandes->raise();
        comboBoxCommandes->raise();
        lineEditRecherche_2->raise();
        pushButtonClients->raise();
        pageclients = new QWidget();
        pageclients->setObjectName("pageclients");
        pushButton_SMS = new QPushButton(pageclients);
        pushButton_SMS->setObjectName("pushButton_SMS");
        pushButton_SMS->setGeometry(QRect(1090, 410, 251, 41));
        pushButton_SMS->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButtonStat = new QPushButton(pageclients);
        pushButtonStat->setObjectName("pushButtonStat");
        pushButtonStat->setGeometry(QRect(1090, 310, 251, 41));
        pushButtonStat->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        tri = new QPushButton(pageclients);
        tri->setObjectName("tri");
        tri->setGeometry(QRect(980, 90, 111, 31));
        tri->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        Supprimer = new QPushButton(pageclients);
        Supprimer->setObjectName("Supprimer");
        Supprimer->setGeometry(QRect(120, 690, 161, 41));
        Supprimer->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_5 = new QLabel(pageclients);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(10, 10, 1301, 51));
        label_5->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    background-color: #FFD6E7;    /* Fond rose pastel */\n"
"    border: 2px solid black;     /* Contour noir */\n"
"    border-radius: 8px;          /* Coins arrondis */\n"
"    color: black;                /* Texte noir */\n"
"    font-size: 20px;             /* Taille du texte */\n"
"    font-family: \"Segoe Script\"; /* Style d'\303\251criture \303\251l\303\251gant */\n"
"    font-style: italic;          /* Italique optionnel */\n"
"    padding: 8px;                /* Espacement interne */\n"
"}\n"
""));
        comboBox_2 = new QComboBox(pageclients);
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->setObjectName("comboBox_2");
        comboBox_2->setGeometry(QRect(1100, 90, 201, 31));
        comboBox_2->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButtonPDF = new QPushButton(pageclients);
        pushButtonPDF->setObjectName("pushButtonPDF");
        pushButtonPDF->setGeometry(QRect(1090, 210, 251, 41));
        pushButtonPDF->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        tableView_2 = new QTableView(pageclients);
        tableView_2->setObjectName("tableView_2");
        tableView_2->setGeometry(QRect(400, 150, 671, 471));
        label_6 = new QLabel(pageclients);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(410, 80, 901, 51));
        label_6->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    background-color: #FFD6E7;    /* Fond rose pastel */\n"
"    border: 2px solid black;     /* Contour noir */\n"
"    border-radius: 8px;          /* Coins arrondis */\n"
"    color: black;                /* Texte noir */\n"
"    font-size: 20px;             /* Taille du texte */\n"
"    font-family: \"Segoe Script\"; /* Style d'\303\251criture \303\251l\303\251gant */\n"
"    font-style: italic;          /* Italique optionnel */\n"
"    padding: 8px;                /* Espacement interne */\n"
"}\n"
""));
        lineEditRecherche = new QLineEdit(pageclients);
        lineEditRecherche->setObjectName("lineEditRecherche");
        lineEditRecherche->setGeometry(QRect(420, 90, 521, 31));
        lineEditRecherche->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        lineEditEmail = new QLineEdit(pageclients);
        lineEditEmail->setObjectName("lineEditEmail");
        lineEditEmail->setGeometry(QRect(180, 280, 201, 31));
        lineEditEmail->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_10 = new QLabel(pageclients);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(10, 270, 151, 51));
        label_10->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Segoe Script\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        label_7 = new QLabel(pageclients);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(10, 70, 381, 671));
        label_7->setStyleSheet(QString::fromUtf8("QLabel {\n"
"    background-color: #FFD6E7;    /* Fond rose pastel */\n"
"    border: 2px solid black;     /* Contour noir */\n"
"    border-radius: 8px;          /* Coins arrondis */\n"
"    color: black;                /* Texte noir */\n"
"    font-size: 20px;             /* Taille du texte */\n"
"    font-family: \"Segoe Script\"; /* Style d'\303\251criture \303\251l\303\251gant */\n"
"    font-style: italic;          /* Italique optionnel */\n"
"    padding: 8px;                /* Espacement interne */\n"
"}\n"
""));
        lineEditRue = new QLineEdit(pageclients);
        lineEditRue->setObjectName("lineEditRue");
        lineEditRue->setGeometry(QRect(180, 460, 201, 31));
        lineEditRue->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_13 = new QLabel(pageclients);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(10, 450, 151, 51));
        label_13->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Segoe Script\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        label_8 = new QLabel(pageclients);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(0, 150, 151, 51));
        label_8->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Segoe Script\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        lineEditTelephone = new QLineEdit(pageclients);
        lineEditTelephone->setObjectName("lineEditTelephone");
        lineEditTelephone->setGeometry(QRect(180, 340, 201, 31));
        lineEditTelephone->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_15 = new QLabel(pageclients);
        label_15->setObjectName("label_15");
        label_15->setGeometry(QRect(0, 570, 181, 51));
        label_15->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Segoe Script\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        label_16 = new QLabel(pageclients);
        label_16->setObjectName("label_16");
        label_16->setGeometry(QRect(-10, 390, 191, 51));
        label_16->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Segoe Script\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        lineEditPrenom = new QLineEdit(pageclients);
        lineEditPrenom->setObjectName("lineEditPrenom");
        lineEditPrenom->setGeometry(QRect(180, 220, 201, 31));
        lineEditPrenom->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButton_22 = new QPushButton(pageclients);
        pushButton_22->setObjectName("pushButton_22");
        pushButton_22->setGeometry(QRect(60, 80, 311, 41));
        pushButton_22->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_14 = new QLabel(pageclients);
        label_14->setObjectName("label_14");
        label_14->setGeometry(QRect(10, 510, 151, 51));
        label_14->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Segoe Script\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        label_9 = new QLabel(pageclients);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(0, 210, 151, 51));
        label_9->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Segoe Script\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        lineEditNom = new QLineEdit(pageclients);
        lineEditNom->setObjectName("lineEditNom");
        lineEditNom->setGeometry(QRect(180, 160, 201, 31));
        lineEditNom->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        comboBoxGouvernerat = new QComboBox(pageclients);
        comboBoxGouvernerat->addItem(QString());
        comboBoxGouvernerat->addItem(QString());
        comboBoxGouvernerat->addItem(QString());
        comboBoxGouvernerat->addItem(QString());
        comboBoxGouvernerat->addItem(QString());
        comboBoxGouvernerat->addItem(QString());
        comboBoxGouvernerat->setObjectName("comboBoxGouvernerat");
        comboBoxGouvernerat->setGeometry(QRect(180, 400, 201, 31));
        comboBoxGouvernerat->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        label_11 = new QLabel(pageclients);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(0, 330, 181, 51));
        label_11->setStyleSheet(QString::fromUtf8("    background-color: transparent;    /* Pas de fond */\n"
"    border: none;                     /* Pas de contour */\n"
"    color: black;                     /* Couleur du texte */\n"
"    font-size: 25px;                  /* Taille du texte */\n"
"    font-family: \"Segoe Script\";/* Police artistique */\n"
"    font-style: italic;               /* Italique */\n"
"    padding: 8px;                     /* Espacement interne */"));
        lineEditCode = new QLineEdit(pageclients);
        lineEditCode->setObjectName("lineEditCode");
        lineEditCode->setGeometry(QRect(180, 580, 201, 31));
        lineEditCode->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        lineEditVille = new QLineEdit(pageclients);
        lineEditVille->setObjectName("lineEditVille");
        lineEditVille->setGeometry(QRect(180, 520, 201, 31));
        lineEditVille->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        Confirmer = new QPushButton(pageclients);
        Confirmer->setObjectName("Confirmer");
        Confirmer->setGeometry(QRect(210, 630, 151, 41));
        Confirmer->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        Annuler = new QPushButton(pageclients);
        Annuler->setObjectName("Annuler");
        Annuler->setGeometry(QRect(30, 630, 141, 41));
        Annuler->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FCFCFC;   /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 20px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        pushButtonCommandes = new QPushButton(pageclients);
        pushButtonCommandes->setObjectName("pushButtonCommandes");
        pushButtonCommandes->setGeometry(QRect(1090, 520, 251, 41));
        pushButtonCommandes->setStyleSheet(QString::fromUtf8("\n"
"    background-color: #FFD6E7;  /* Fond rose pastel */\n"
"    border: 1px solid black;    /* Contour noir */\n"
"    border-radius: 8px;         /* Coins l\303\251g\303\250rement arrondis */\n"
"    color: black;               /* Couleur du texte */\n"
"    font-size: 15px;            /* Taille du texte */\n"
"    font-family: \"Segoe Script\";  /* Police artistique */\n"
"    font-style: italic;         /* Optionnel : style italique */\n"
"    padding: 8px;               /* Espacement interne */\n"
""));
        stackedWidget->addWidget(pageclients);
        label_7->raise();
        label_6->raise();
        pushButton_SMS->raise();
        pushButtonStat->raise();
        tri->raise();
        Supprimer->raise();
        label_5->raise();
        comboBox_2->raise();
        pushButtonPDF->raise();
        tableView_2->raise();
        lineEditRecherche->raise();
        lineEditEmail->raise();
        label_10->raise();
        lineEditRue->raise();
        label_13->raise();
        label_8->raise();
        lineEditTelephone->raise();
        label_15->raise();
        label_16->raise();
        lineEditPrenom->raise();
        pushButton_22->raise();
        label_14->raise();
        label_9->raise();
        lineEditNom->raise();
        comboBoxGouvernerat->raise();
        label_11->raise();
        lineEditCode->raise();
        lineEditVille->raise();
        Confirmer->raise();
        Annuler->raise();
        pushButtonCommandes->raise();
        MainWindow->setCentralWidget(centralWidget);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Gestion des Clients", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "                                                                                         Gestion de Commandes", nullptr));
        pushButtonStatCommandes->setText(QCoreApplication::translate("MainWindow", "Stats", nullptr));
        pushButtonPDFCommandes->setText(QCoreApplication::translate("MainWindow", "PDF", nullptr));
        label_4->setText(QString());
        Supprimer_2->setText(QCoreApplication::translate("MainWindow", "Supprimer", nullptr));
        pushButtonQR->setText(QCoreApplication::translate("MainWindow", "QR CODE", nullptr));
        tricommandes->setText(QCoreApplication::translate("MainWindow", "Tri", nullptr));
        comboBoxCommandes->setItemText(0, QCoreApplication::translate("MainWindow", "date_commande", nullptr));
        comboBoxCommandes->setItemText(1, QCoreApplication::translate("MainWindow", "statut", nullptr));
        comboBoxCommandes->setItemText(2, QCoreApplication::translate("MainWindow", "id_client", nullptr));
        comboBoxCommandes->setItemText(3, QCoreApplication::translate("MainWindow", "prix le plus eleve", nullptr));

        label_19->setText(QCoreApplication::translate("MainWindow", "Prix", nullptr));
        pushButton_8->setText(QCoreApplication::translate("MainWindow", "Crud Commandes", nullptr));
        comboBoxStatut->setItemText(0, QCoreApplication::translate("MainWindow", "En Cours", nullptr));
        comboBoxStatut->setItemText(1, QCoreApplication::translate("MainWindow", "livr\303\251e", nullptr));
        comboBoxStatut->setItemText(2, QCoreApplication::translate("MainWindow", "Annul\303\251", nullptr));
        comboBoxStatut->setItemText(3, QCoreApplication::translate("MainWindow", "En attente", nullptr));

        pushButton_11->setText(QCoreApplication::translate("MainWindow", "Annuler", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "Date ", nullptr));
        pushButton_10->setText(QCoreApplication::translate("MainWindow", "Confirmer", nullptr));
        label_17->setText(QCoreApplication::translate("MainWindow", "Statut", nullptr));
        label_20->setText(QCoreApplication::translate("MainWindow", "ID Client", nullptr));
        label_3->setText(QString());
        pushButtonClients->setText(QCoreApplication::translate("MainWindow", "Interface Clients->", nullptr));
        pushButton_SMS->setText(QCoreApplication::translate("MainWindow", "SMS", nullptr));
        pushButtonStat->setText(QCoreApplication::translate("MainWindow", "Stats", nullptr));
        tri->setText(QCoreApplication::translate("MainWindow", "Tri", nullptr));
        Supprimer->setText(QCoreApplication::translate("MainWindow", "Supprimer", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "                                                                    Gestion de Clients", nullptr));
        comboBox_2->setItemText(0, QCoreApplication::translate("MainWindow", "Ville ", nullptr));
        comboBox_2->setItemText(1, QCoreApplication::translate("MainWindow", "Gouvernerat ", nullptr));
        comboBox_2->setItemText(2, QCoreApplication::translate("MainWindow", "Code postal", nullptr));

        pushButtonPDF->setText(QCoreApplication::translate("MainWindow", "PDF", nullptr));
        label_6->setText(QString());
        label_10->setText(QCoreApplication::translate("MainWindow", "Email", nullptr));
        label_7->setText(QString());
        label_13->setText(QCoreApplication::translate("MainWindow", "RUE", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "Nom", nullptr));
        label_15->setText(QCoreApplication::translate("MainWindow", "code postal", nullptr));
        label_16->setText(QCoreApplication::translate("MainWindow", "Gouvernerat", nullptr));
        pushButton_22->setText(QCoreApplication::translate("MainWindow", "Crud Client", nullptr));
        label_14->setText(QCoreApplication::translate("MainWindow", "Ville", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "Prenom", nullptr));
        comboBoxGouvernerat->setItemText(0, QCoreApplication::translate("MainWindow", "Tunis", nullptr));
        comboBoxGouvernerat->setItemText(1, QCoreApplication::translate("MainWindow", "Ariana", nullptr));
        comboBoxGouvernerat->setItemText(2, QCoreApplication::translate("MainWindow", "Ben Arous", nullptr));
        comboBoxGouvernerat->setItemText(3, QCoreApplication::translate("MainWindow", "Bizerte", nullptr));
        comboBoxGouvernerat->setItemText(4, QCoreApplication::translate("MainWindow", "Mahdia", nullptr));
        comboBoxGouvernerat->setItemText(5, QCoreApplication::translate("MainWindow", "Monastir", nullptr));

        label_11->setText(QCoreApplication::translate("MainWindow", "Telephone ", nullptr));
        Confirmer->setText(QCoreApplication::translate("MainWindow", "Valider", nullptr));
        Annuler->setText(QCoreApplication::translate("MainWindow", "Annuler", nullptr));
        pushButtonCommandes->setText(QCoreApplication::translate("MainWindow", "interface Commandes ->", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
