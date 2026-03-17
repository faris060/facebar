/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.7.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralWidget;
    QTabWidget *tabWidget;
    QWidget *verifyTab;
    QPushButton *oneButton;
    QPushButton *zeroButton;
    QPushButton *fourButton;
    QPushButton *nineButton;
    QPushButton *sixButton;
    QPushButton *twoButton;
    QPushButton *threeButton;
    QPushButton *verifyButton;
    QPushButton *eightButton;
    QPushButton *fiveButton;
    QPushButton *delButton;
    QPushButton *sevenButton;
    QLineEdit *idLine;
    QPushButton *modeButton;
    QPushButton *exitButton;
    QLabel *dateLabel;
    QLabel *timeLabel;
    QLabel *smallMsg_2;
    QLabel *smallMsg_3;
    QPushButton *modeButton_2;
    QPushButton *modeButton_3;
    QWidget *enrollTab;
    QPushButton *eeightButton;
    QPushButton *esevenButton;
    QPushButton *enrollButton;
    QPushButton *efourButton;
    QPushButton *enineButton;
    QPushButton *ezeroButton;
    QPushButton *etwoButton;
    QPushButton *efiveButton;
    QPushButton *eoneButton;
    QPushButton *eDelButton;
    QLineEdit *eIdLine;
    QPushButton *esixButton;
    QPushButton *ethreeButton;
    QPushButton *eExitButton;
    QPushButton *enroll1Button;
    QPushButton *enroll2Button;
    QPushButton *enroll3Button;
    QWidget *modeTab;
    QRadioButton *breakoutOp;
    QRadioButton *checkinOp;
    QRadioButton *checkoutOp;
    QRadioButton *otoutOp;
    QRadioButton *breakinOp;
    QRadioButton *otinOp;
    QRadioButton *accessOp;
    QPushButton *cancelModeButton;
    QWidget *processTab;
    QPushButton *cancelButton;
    QLabel *leftPic;
    QLabel *rightPic;
    QLabel *idLabel;
    QLabel *label_2;
    QWidget *messageTab;
    QLabel *smallMsg;
    QLabel *bigMsg;
    QLabel *labelMsg;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QStringLiteral("MainWindow"));
        MainWindow->resize(240, 320);
        MainWindow->setCursor(QCursor(Qt::BlankCursor));
        MainWindow->setStyleSheet(QStringLiteral(""));
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName(QStringLiteral("centralWidget"));
        centralWidget->setCursor(QCursor(Qt::BlankCursor));
        centralWidget->setStyleSheet(QStringLiteral(""));
        tabWidget = new QTabWidget(centralWidget);
        tabWidget->setObjectName(QStringLiteral("tabWidget"));
        tabWidget->setGeometry(QRect(0, 0, 240, 320));
        tabWidget->setCursor(QCursor(Qt::BlankCursor));
        tabWidget->setStyleSheet(QLatin1String("QTabBar::tab {\n"
" border: 1px solid #929292;\n"
"margin-top: -21px;\n"
"}"));
        verifyTab = new QWidget();
        verifyTab->setObjectName(QStringLiteral("verifyTab"));
        verifyTab->setCursor(QCursor(Qt::BlankCursor));
        verifyTab->setStyleSheet(QLatin1String("#verifyTab{\n"
"background-image: url(:/mainback.png);\n"
"background-repeat: none;\n"
"}"));
        oneButton = new QPushButton(verifyTab);
        oneButton->setObjectName(QStringLiteral("oneButton"));
        oneButton->setGeometry(QRect(10, 50, 55, 55));
        QFont font;
        font.setPointSize(14);
        font.setBold(true);
        font.setWeight(75);
        oneButton->setFont(font);
        oneButton->setCursor(QCursor(Qt::BlankCursor));
        oneButton->setStyleSheet(QLatin1String("#oneButton {\n"
"background-color: transparent;\n"
"border-image: url(:1n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#oneButton:pressed\n"
"{\n"
"   border-image: url(:12.png);\n"
"}"));
        zeroButton = new QPushButton(verifyTab);
        zeroButton->setObjectName(QStringLiteral("zeroButton"));
        zeroButton->setGeometry(QRect(70, 230, 55, 55));
        zeroButton->setFont(font);
        zeroButton->setCursor(QCursor(Qt::BlankCursor));
        zeroButton->setStyleSheet(QLatin1String("#zeroButton {\n"
"background-color: transparent;\n"
"border-image: url(:0n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#zeroButton:pressed\n"
"{\n"
"   border-image: url(:02.png);\n"
"}"));
        fourButton = new QPushButton(verifyTab);
        fourButton->setObjectName(QStringLiteral("fourButton"));
        fourButton->setGeometry(QRect(10, 110, 55, 55));
        fourButton->setFont(font);
        fourButton->setCursor(QCursor(Qt::BlankCursor));
        fourButton->setStyleSheet(QLatin1String("#fourButton {\n"
"background-color: transparent;\n"
"border-image: url(:4n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#fourButton:pressed\n"
"{\n"
"   border-image: url(:24.png);\n"
"}"));
        nineButton = new QPushButton(verifyTab);
        nineButton->setObjectName(QStringLiteral("nineButton"));
        nineButton->setGeometry(QRect(130, 170, 55, 55));
        nineButton->setFont(font);
        nineButton->setCursor(QCursor(Qt::BlankCursor));
        nineButton->setStyleSheet(QLatin1String("#nineButton {\n"
"background-color: transparent;\n"
"border-image: url(:9n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#nineButton:pressed\n"
"{\n"
"   border-image: url(:29.png);\n"
"}"));
        sixButton = new QPushButton(verifyTab);
        sixButton->setObjectName(QStringLiteral("sixButton"));
        sixButton->setGeometry(QRect(130, 110, 55, 55));
        sixButton->setFont(font);
        sixButton->setCursor(QCursor(Qt::BlankCursor));
        sixButton->setStyleSheet(QLatin1String("#sixButton {\n"
"background-color: transparent;\n"
"border-image: url(:6n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#sixButton:pressed\n"
"{\n"
"   border-image: url(:26.png);\n"
"}"));
        twoButton = new QPushButton(verifyTab);
        twoButton->setObjectName(QStringLiteral("twoButton"));
        twoButton->setGeometry(QRect(70, 50, 55, 55));
        twoButton->setFont(font);
        twoButton->setCursor(QCursor(Qt::BlankCursor));
        twoButton->setStyleSheet(QLatin1String("#twoButton {\n"
"background-color: transparent;\n"
"border-image: url(:2n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#twoButton:pressed\n"
"{\n"
"   border-image: url(:22.png);\n"
"}"));
        threeButton = new QPushButton(verifyTab);
        threeButton->setObjectName(QStringLiteral("threeButton"));
        threeButton->setGeometry(QRect(130, 50, 55, 55));
        threeButton->setFont(font);
        threeButton->setCursor(QCursor(Qt::BlankCursor));
        threeButton->setStyleSheet(QLatin1String("#threeButton {\n"
"background-color: transparent;\n"
"border-image: url(:3n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#threeButton:pressed\n"
"{\n"
"   border-image: url(:23.png);\n"
"}"));
        verifyButton = new QPushButton(verifyTab);
        verifyButton->setObjectName(QStringLiteral("verifyButton"));
        verifyButton->setGeometry(QRect(10, 230, 55, 55));
        verifyButton->setFont(font);
        verifyButton->setCursor(QCursor(Qt::BlankCursor));
        verifyButton->setStyleSheet(QLatin1String("#verifyButton {\n"
"background-color: transparent;\n"
"border-image: url(:Enter.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#verifyButton:pressed\n"
"{\n"
"   border-image: url(:2Enter.png);\n"
"}"));
        QIcon icon;
        icon.addFile(QStringLiteral(":/Enter.jpg"), QSize(), QIcon::Normal, QIcon::Off);
        icon.addFile(QStringLiteral(":/Enter2.jpg"), QSize(), QIcon::Normal, QIcon::On);
        verifyButton->setIcon(icon);
        verifyButton->setIconSize(QSize(80, 111));
        eightButton = new QPushButton(verifyTab);
        eightButton->setObjectName(QStringLiteral("eightButton"));
        eightButton->setGeometry(QRect(70, 170, 55, 55));
        eightButton->setFont(font);
        eightButton->setCursor(QCursor(Qt::BlankCursor));
        eightButton->setStyleSheet(QLatin1String("#eightButton {\n"
"background-color: transparent;\n"
"border-image: url(:8n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#eightButton:pressed\n"
"{\n"
"   border-image: url(:28.png);\n"
"}"));
        fiveButton = new QPushButton(verifyTab);
        fiveButton->setObjectName(QStringLiteral("fiveButton"));
        fiveButton->setGeometry(QRect(70, 110, 55, 55));
        fiveButton->setFont(font);
        fiveButton->setCursor(QCursor(Qt::BlankCursor));
        fiveButton->setStyleSheet(QLatin1String("#fiveButton {\n"
"background-color: transparent;\n"
"border-image: url(:5n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#fiveButton:pressed\n"
"{\n"
"   border-image: url(:25.png);\n"
"}"));
        delButton = new QPushButton(verifyTab);
        delButton->setObjectName(QStringLiteral("delButton"));
        delButton->setGeometry(QRect(130, 230, 55, 55));
        delButton->setFont(font);
        delButton->setCursor(QCursor(Qt::BlankCursor));
        delButton->setStyleSheet(QLatin1String("#delButton {\n"
"background-color: transparent;\n"
"border-image: url(:deln.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#delButton:pressed\n"
"{\n"
"   border-image: url(:2DEL.png);\n"
"}"));
        sevenButton = new QPushButton(verifyTab);
        sevenButton->setObjectName(QStringLiteral("sevenButton"));
        sevenButton->setGeometry(QRect(10, 170, 55, 55));
        sevenButton->setFont(font);
        sevenButton->setCursor(QCursor(Qt::BlankCursor));
        sevenButton->setStyleSheet(QLatin1String("#sevenButton {\n"
"background-color: transparent;\n"
"border-image: url(:7n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#sevenButton:pressed\n"
"{\n"
"   border-image: url(:27.png);\n"
"}"));
        idLine = new QLineEdit(verifyTab);
        idLine->setObjectName(QStringLiteral("idLine"));
        idLine->setGeometry(QRect(5, 3, 221, 45));
        QFont font1;
        font1.setFamily(QStringLiteral("Modern M"));
        font1.setPointSize(30);
        font1.setBold(false);
        font1.setWeight(50);
        idLine->setFont(font1);
        idLine->setCursor(QCursor(Qt::BlankCursor));
        idLine->setStyleSheet(QLatin1String("#idLine {\n"
"color: white;\n"
"background-color: transparent;\n"
"border-image: url(:idLine.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"\n"
"}\n"
""));
        idLine->setMaxLength(4);
        idLine->setAlignment(Qt::AlignCenter);
        idLine->setReadOnly(true);
        modeButton = new QPushButton(verifyTab);
        modeButton->setObjectName(QStringLiteral("modeButton"));
        modeButton->setEnabled(false);
        modeButton->setGeometry(QRect(185, 60, 51, 41));
        QFont font2;
        font2.setFamily(QStringLiteral("DejaVu Sans"));
        font2.setPointSize(6);
        font2.setBold(false);
        font2.setWeight(50);
        modeButton->setFont(font2);
        modeButton->setCursor(QCursor(Qt::BlankCursor));
        modeButton->setFocusPolicy(Qt::NoFocus);
        modeButton->setStyleSheet(QLatin1String("QPushButton {\n"
"     color: white;\n"
"     background-color: transparent;\n"
"	 border-image: url(:blank.png);\n"
"	 border: none;\n"
"	 background: none;\n"
" }\n"
"\n"
" QPushButton:pressed {\n"
"	 color:black;\n"
"     background-color:transparent;\n"
" }\n"
"QPushButton:checked {\n"
"	 color:rgb(52, 224, 223);\n"
" }"));
        modeButton->setCheckable(false);
        modeButton->setChecked(false);
        modeButton->setAutoExclusive(false);
        exitButton = new QPushButton(verifyTab);
        exitButton->setObjectName(QStringLiteral("exitButton"));
        exitButton->setGeometry(QRect(190, 0, 41, 41));
        exitButton->setCursor(QCursor(Qt::BlankCursor));
        exitButton->setStyleSheet(QLatin1String("QPushButton {\n"
"\n"
"background-color: transparent;\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"\n"
"	\n"
" }"));
        exitButton->setFlat(false);
        dateLabel = new QLabel(verifyTab);
        dateLabel->setObjectName(QStringLiteral("dateLabel"));
        dateLabel->setGeometry(QRect(10, 290, 201, 22));
        QFont font3;
        font3.setPointSize(11);
        dateLabel->setFont(font3);
        dateLabel->setCursor(QCursor(Qt::BlankCursor));
        dateLabel->setStyleSheet(QLatin1String("#dateLabel {\n"
"color: white;\n"
"background-color: transparent;\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}"));
        timeLabel = new QLabel(verifyTab);
        timeLabel->setObjectName(QStringLiteral("timeLabel"));
        timeLabel->setGeometry(QRect(248, 215, 71, 22));
        timeLabel->setFont(font3);
        timeLabel->setCursor(QCursor(Qt::BlankCursor));
        timeLabel->setStyleSheet(QLatin1String("#timeLabel {\n"
"color: white;\n"
"background-color: transparent;\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}"));
        smallMsg_2 = new QLabel(verifyTab);
        smallMsg_2->setObjectName(QStringLiteral("smallMsg_2"));
        smallMsg_2->setGeometry(QRect(40, 90, 161, 71));
        smallMsg_2->setCursor(QCursor(Qt::BlankCursor));
        smallMsg_3 = new QLabel(verifyTab);
        smallMsg_3->setObjectName(QStringLiteral("smallMsg_3"));
        smallMsg_3->setGeometry(QRect(230, 40, 91, 61));
        smallMsg_3->setCursor(QCursor(Qt::BlankCursor));
        modeButton_2 = new QPushButton(verifyTab);
        modeButton_2->setObjectName(QStringLiteral("modeButton_2"));
        modeButton_2->setEnabled(true);
        modeButton_2->setGeometry(QRect(184, 120, 51, 41));
        modeButton_2->setFont(font2);
        modeButton_2->setCursor(QCursor(Qt::BlankCursor));
        modeButton_2->setFocusPolicy(Qt::NoFocus);
        modeButton_2->setStyleSheet(QLatin1String("QPushButton {\n"
"     color: white;\n"
"     background-color: transparent;\n"
"	 border-image: url(:blank.png);\n"
"	 border: none;\n"
"	 background: none;\n"
" }\n"
" QPushButton:pressed {\n"
"	 color:black;\n"
"     background-color:transparent;\n"
" }\n"
"QPushButton:checked {\n"
"	 color:rgb(52, 224, 223);\n"
" }"));
        modeButton_2->setCheckable(true);
        modeButton_2->setChecked(true);
        modeButton_2->setAutoExclusive(true);
        modeButton_3 = new QPushButton(verifyTab);
        modeButton_3->setObjectName(QStringLiteral("modeButton_3"));
        modeButton_3->setEnabled(true);
        modeButton_3->setGeometry(QRect(184, 180, 51, 41));
        modeButton_3->setFont(font2);
        modeButton_3->setCursor(QCursor(Qt::BlankCursor));
        modeButton_3->setFocusPolicy(Qt::NoFocus);
        modeButton_3->setStyleSheet(QLatin1String("QPushButton {\n"
"     color: white;\n"
"     background-color: transparent;\n"
"	 border-image: url(:blank.png);\n"
"	 border: none;\n"
"	 background: none;\n"
" }\n"
"\n"
" QPushButton:pressed {\n"
"	 color:black;\n"
"     background-color:transparent;\n"
" }\n"
"QPushButton:checked {\n"
"	 color:rgb(52, 224, 223);\n"
" }"));
        modeButton_3->setCheckable(true);
        modeButton_3->setChecked(false);
        modeButton_3->setAutoExclusive(true);
        tabWidget->addTab(verifyTab, QString());
        smallMsg_3->raise();
        smallMsg_2->raise();
        oneButton->raise();
        zeroButton->raise();
        fourButton->raise();
        nineButton->raise();
        sixButton->raise();
        twoButton->raise();
        threeButton->raise();
        verifyButton->raise();
        eightButton->raise();
        fiveButton->raise();
        delButton->raise();
        sevenButton->raise();
        idLine->raise();
        modeButton->raise();
        exitButton->raise();
        dateLabel->raise();
        timeLabel->raise();
        modeButton_2->raise();
        modeButton_3->raise();
        enrollTab = new QWidget();
        enrollTab->setObjectName(QStringLiteral("enrollTab"));
        enrollTab->setCursor(QCursor(Qt::BlankCursor));
        enrollTab->setStyleSheet(QLatin1String("#enrollTab{\n"
"background-image: url(:/mainback.png);\n"
"background-repeat: none;\n"
"}"));
        eeightButton = new QPushButton(enrollTab);
        eeightButton->setObjectName(QStringLiteral("eeightButton"));
        eeightButton->setGeometry(QRect(70, 180, 55, 55));
        eeightButton->setFont(font);
        eeightButton->setCursor(QCursor(Qt::BlankCursor));
        eeightButton->setStyleSheet(QLatin1String("#eeightButton {\n"
"background-color: transparent;\n"
"border-image: url(:8n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#eeightButton:pressed\n"
"{\n"
"   border-image: url(:28.png);\n"
"}"));
        esevenButton = new QPushButton(enrollTab);
        esevenButton->setObjectName(QStringLiteral("esevenButton"));
        esevenButton->setGeometry(QRect(10, 180, 55, 55));
        esevenButton->setFont(font);
        esevenButton->setCursor(QCursor(Qt::BlankCursor));
        esevenButton->setStyleSheet(QLatin1String("#esevenButton {\n"
"background-color: transparent;\n"
"border-image: url(:7n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#esevenButton:pressed\n"
"{\n"
"   border-image: url(:27.png);\n"
"}"));
        enrollButton = new QPushButton(enrollTab);
        enrollButton->setObjectName(QStringLiteral("enrollButton"));
        enrollButton->setEnabled(false);
        enrollButton->setGeometry(QRect(10, 240, 51, 51));
        enrollButton->setFont(font);
        enrollButton->setCursor(QCursor(Qt::BlankCursor));
        enrollButton->setStyleSheet(QLatin1String("#enrollButton {\n"
"background-color: transparent;\n"
"border-image: url(:Enroll.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#enrollButton:pressed\n"
"{\n"
"   border-image: url(:Enroll2.png);\n"
"}"));
        efourButton = new QPushButton(enrollTab);
        efourButton->setObjectName(QStringLiteral("efourButton"));
        efourButton->setGeometry(QRect(10, 120, 55, 55));
        efourButton->setFont(font);
        efourButton->setCursor(QCursor(Qt::BlankCursor));
        efourButton->setStyleSheet(QLatin1String("#efourButton {\n"
"background-color: transparent;\n"
"border-image: url(:4n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#efourButton:pressed\n"
"{\n"
"   border-image: url(:24.png);\n"
"}"));
        enineButton = new QPushButton(enrollTab);
        enineButton->setObjectName(QStringLiteral("enineButton"));
        enineButton->setGeometry(QRect(130, 180, 55, 55));
        enineButton->setFont(font);
        enineButton->setCursor(QCursor(Qt::BlankCursor));
        enineButton->setStyleSheet(QLatin1String("#enineButton {\n"
"background-color: transparent;\n"
"border-image: url(:9n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#enineButton:pressed\n"
"{\n"
"   border-image: url(:29.png);\n"
"}"));
        ezeroButton = new QPushButton(enrollTab);
        ezeroButton->setObjectName(QStringLiteral("ezeroButton"));
        ezeroButton->setGeometry(QRect(70, 240, 55, 55));
        ezeroButton->setFont(font);
        ezeroButton->setCursor(QCursor(Qt::BlankCursor));
        ezeroButton->setStyleSheet(QLatin1String("#ezeroButton {\n"
"background-color: transparent;\n"
"border-image: url(:0n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#ezeroButton:pressed\n"
"{\n"
"   border-image: url(:02.png);\n"
"}"));
        etwoButton = new QPushButton(enrollTab);
        etwoButton->setObjectName(QStringLiteral("etwoButton"));
        etwoButton->setGeometry(QRect(70, 60, 55, 55));
        etwoButton->setFont(font);
        etwoButton->setCursor(QCursor(Qt::BlankCursor));
        etwoButton->setStyleSheet(QLatin1String("#etwoButton {\n"
"background-color: transparent;\n"
"border-image: url(:2n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#etwoButton:pressed\n"
"{\n"
"   border-image: url(:22.png);\n"
"}"));
        efiveButton = new QPushButton(enrollTab);
        efiveButton->setObjectName(QStringLiteral("efiveButton"));
        efiveButton->setGeometry(QRect(70, 120, 55, 55));
        efiveButton->setFont(font);
        efiveButton->setCursor(QCursor(Qt::BlankCursor));
        efiveButton->setStyleSheet(QLatin1String("#efiveButton {\n"
"background-color: transparent;\n"
"border-image: url(:5n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#efiveButton:pressed\n"
"{\n"
"   border-image: url(:25.png);\n"
"}"));
        eoneButton = new QPushButton(enrollTab);
        eoneButton->setObjectName(QStringLiteral("eoneButton"));
        eoneButton->setGeometry(QRect(10, 60, 55, 55));
        eoneButton->setFont(font);
        eoneButton->setCursor(QCursor(Qt::BlankCursor));
        eoneButton->setStyleSheet(QLatin1String("#eoneButton {\n"
"background-color: transparent;\n"
"border-image: url(:1n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#eoneButton:pressed\n"
"{\n"
"   border-image: url(:12.png);\n"
"}"));
        eoneButton->setIconSize(QSize(24, 24));
        eDelButton = new QPushButton(enrollTab);
        eDelButton->setObjectName(QStringLiteral("eDelButton"));
        eDelButton->setGeometry(QRect(130, 240, 55, 55));
        eDelButton->setFont(font);
        eDelButton->setCursor(QCursor(Qt::BlankCursor));
        eDelButton->setStyleSheet(QLatin1String("#eDelButton {\n"
"background-color: transparent;\n"
"border-image: url(:deln.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#eDelButton:pressed\n"
"{\n"
"   border-image: url(:2DEL.png);\n"
"}"));
        eIdLine = new QLineEdit(enrollTab);
        eIdLine->setObjectName(QStringLiteral("eIdLine"));
        eIdLine->setGeometry(QRect(0, 3, 217, 45));
        QFont font4;
        font4.setPointSize(30);
        font4.setBold(true);
        font4.setWeight(75);
        eIdLine->setFont(font4);
        eIdLine->setCursor(QCursor(Qt::BlankCursor));
        eIdLine->setStyleSheet(QLatin1String("#eIdLine {\n"
"color:white;\n"
"background-color: transparent;\n"
"border-image: url(:idLine.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"foreground-color:blue;\n"
"}\n"
""));
        eIdLine->setMaxLength(4);
        eIdLine->setAlignment(Qt::AlignCenter);
        eIdLine->setReadOnly(true);
        esixButton = new QPushButton(enrollTab);
        esixButton->setObjectName(QStringLiteral("esixButton"));
        esixButton->setGeometry(QRect(130, 120, 55, 55));
        esixButton->setFont(font);
        esixButton->setCursor(QCursor(Qt::BlankCursor));
        esixButton->setStyleSheet(QLatin1String("#esixButton {\n"
"background-color: transparent;\n"
"border-image: url(:6n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#esixButton:pressed\n"
"{\n"
"   border-image: url(:26.png);\n"
"}"));
        ethreeButton = new QPushButton(enrollTab);
        ethreeButton->setObjectName(QStringLiteral("ethreeButton"));
        ethreeButton->setGeometry(QRect(130, 60, 55, 55));
        ethreeButton->setFont(font);
        ethreeButton->setCursor(QCursor(Qt::BlankCursor));
        ethreeButton->setStyleSheet(QLatin1String("#ethreeButton {\n"
"background-color: transparent;\n"
"border-image: url(:3n.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#ethreeButton:pressed\n"
"{\n"
"   border-image: url(:23.png);\n"
"}"));
        eExitButton = new QPushButton(enrollTab);
        eExitButton->setObjectName(QStringLiteral("eExitButton"));
        eExitButton->setGeometry(QRect(200, 0, 40, 40));
        eExitButton->setCursor(QCursor(Qt::BlankCursor));
        eExitButton->setStyleSheet(QLatin1String("QPushButton {\n"
"     border-radius: 3px;\n"
"     border-image: url(images/close.png) strecth;\n"
" }"));
        eExitButton->setFlat(false);
        enroll1Button = new QPushButton(enrollTab);
        enroll1Button->setObjectName(QStringLiteral("enroll1Button"));
        enroll1Button->setGeometry(QRect(190, 50, 50, 50));
        enroll1Button->setFont(font);
        enroll1Button->setCursor(QCursor(Qt::BlankCursor));
        enroll1Button->setStyleSheet(QLatin1String("#enroll1Button {\n"
"background-color: transparent;\n"
"border-image: url(:E1.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#enroll1Button:pressed\n"
"{\n"
"   border-image: url(:E1o.png);\n"
"}"));
        enroll1Button->setIconSize(QSize(24, 24));
        enroll2Button = new QPushButton(enrollTab);
        enroll2Button->setObjectName(QStringLiteral("enroll2Button"));
        enroll2Button->setEnabled(false);
        enroll2Button->setGeometry(QRect(190, 100, 50, 50));
        enroll2Button->setFont(font);
        enroll2Button->setCursor(QCursor(Qt::BlankCursor));
        enroll2Button->setStyleSheet(QLatin1String("#enroll2Button {\n"
"background-color: transparent;\n"
"border-image: url(:E2.png);\n"
"\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#enroll2Button:pressed\n"
"{\n"
"   border-image: url(:E2o.png);\n"
"}"));
        enroll2Button->setIconSize(QSize(24, 24));
        enroll3Button = new QPushButton(enrollTab);
        enroll3Button->setObjectName(QStringLiteral("enroll3Button"));
        enroll3Button->setEnabled(false);
        enroll3Button->setGeometry(QRect(190, 150, 50, 50));
        enroll3Button->setFont(font);
        enroll3Button->setCursor(QCursor(Qt::BlankCursor));
        enroll3Button->setStyleSheet(QLatin1String("#enroll3Button {\n"
"background-color: transparent;\n"
"border-image: url(:E3.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#enroll3Button:pressed\n"
"{\n"
"   border-image: url(:E3o.png);\n"
"}"));
        enroll3Button->setIconSize(QSize(24, 24));
        tabWidget->addTab(enrollTab, QString());
        modeTab = new QWidget();
        modeTab->setObjectName(QStringLiteral("modeTab"));
        modeTab->setCursor(QCursor(Qt::BlankCursor));
        modeTab->setStyleSheet(QLatin1String("#modeTab{\n"
"background-image: url(:/mainback.png);\n"
"background-repeat: none;\n"
"}"));
        breakoutOp = new QRadioButton(modeTab);
        breakoutOp->setObjectName(QStringLiteral("breakoutOp"));
        breakoutOp->setEnabled(false);
        breakoutOp->setGeometry(QRect(10, 110, 130, 22));
        QFont font5;
        font5.setFamily(QStringLiteral("Modern M"));
        font5.setPointSize(16);
        font5.setBold(false);
        font5.setWeight(50);
        breakoutOp->setFont(font5);
        breakoutOp->setAutoFillBackground(false);
        breakoutOp->setStyleSheet(QLatin1String("QRadioButton::enabled {\n"
"     color: rgb(189, 77, 74);\n"
"}\n"
"QRadioButton::indicator::disabled {\n"
"    color: transparent;\n"
"}"));
        checkinOp = new QRadioButton(modeTab);
        checkinOp->setObjectName(QStringLiteral("checkinOp"));
        checkinOp->setEnabled(false);
        checkinOp->setGeometry(QRect(10, 20, 130, 22));
        checkinOp->setFont(font5);
        checkinOp->setStyleSheet(QLatin1String("QRadioButton::enabled {\n"
"     color: rgb(189, 77, 74);\n"
"}\n"
"QRadioButton::indicator::disabled {\n"
"    color: transparent;\n"
"}"));
        checkinOp->setChecked(true);
        checkoutOp = new QRadioButton(modeTab);
        checkoutOp->setObjectName(QStringLiteral("checkoutOp"));
        checkoutOp->setEnabled(false);
        checkoutOp->setGeometry(QRect(10, 50, 141, 22));
        checkoutOp->setFont(font5);
        checkoutOp->setStyleSheet(QLatin1String("QRadioButton::enabled {\n"
"     color: rgb(189, 77, 74);\n"
"}\n"
"QRadioButton::indicator::disabled {\n"
"    color: transparent;\n"
"}"));
        otoutOp = new QRadioButton(modeTab);
        otoutOp->setObjectName(QStringLiteral("otoutOp"));
        otoutOp->setEnabled(false);
        otoutOp->setGeometry(QRect(10, 170, 120, 22));
        otoutOp->setFont(font5);
        otoutOp->setStyleSheet(QLatin1String("QRadioButton::enabled {\n"
"     color: rgb(189, 77, 74);\n"
"}\n"
"QRadioButton::indicator::disabled {\n"
"    color: transparent;\n"
"}"));
        breakinOp = new QRadioButton(modeTab);
        breakinOp->setObjectName(QStringLiteral("breakinOp"));
        breakinOp->setEnabled(false);
        breakinOp->setGeometry(QRect(10, 80, 130, 22));
        breakinOp->setFont(font5);
        breakinOp->setStyleSheet(QLatin1String("QRadioButton::enabled {\n"
"     color: rgb(189, 77, 74);\n"
"}\n"
"QRadioButton::indicator::disabled {\n"
"    color: transparent;\n"
"}"));
        otinOp = new QRadioButton(modeTab);
        otinOp->setObjectName(QStringLiteral("otinOp"));
        otinOp->setEnabled(false);
        otinOp->setGeometry(QRect(10, 140, 120, 22));
        otinOp->setFont(font5);
        otinOp->setStyleSheet(QLatin1String("QRadioButton::enabled {\n"
"     color: rgb(189, 77, 74);\n"
"}\n"
"QRadioButton::indicator::disabled {\n"
"    color: white;\n"
"}"));
        accessOp = new QRadioButton(modeTab);
        accessOp->setObjectName(QStringLiteral("accessOp"));
        accessOp->setEnabled(false);
        accessOp->setGeometry(QRect(10, 200, 120, 22));
        accessOp->setFont(font5);
        accessOp->setStyleSheet(QLatin1String("QRadioButton::enabled {\n"
"     color: rgb(189, 77, 74);\n"
"}\n"
"QRadioButton::indicator::disabled {\n"
"    color: transparent;\n"
"}"));
        accessOp->setCheckable(true);
        cancelModeButton = new QPushButton(modeTab);
        cancelModeButton->setObjectName(QStringLiteral("cancelModeButton"));
        cancelModeButton->setGeometry(QRect(180, 0, 50, 50));
        cancelModeButton->setCursor(QCursor(Qt::BlankCursor));
        cancelModeButton->setStyleSheet(QLatin1String("QPushButton {\n"
"     border-radius: 3px;\n"
"     border-image: url(images/close.png) strecth;\n"
" }"));
        cancelModeButton->setFlat(false);
        tabWidget->addTab(modeTab, QString());
        processTab = new QWidget();
        processTab->setObjectName(QStringLiteral("processTab"));
        processTab->setCursor(QCursor(Qt::BlankCursor));
        processTab->setStyleSheet(QLatin1String("#processTab{\n"
"background-image: url(:/mainback.png);\n"
"background-repeat: none;\n"
"}"));
        cancelButton = new QPushButton(processTab);
        cancelButton->setObjectName(QStringLiteral("cancelButton"));
        cancelButton->setGeometry(QRect(145, 220, 51, 51));
        cancelButton->setCursor(QCursor(Qt::BlankCursor));
        cancelButton->setStyleSheet(QLatin1String("#cancelButton {\n"
"background-color: transparent;\n"
"border-image: url(:cancel.png);\n"
"background: none;\n"
"border: none;\n"
"background-repeat: none;\n"
"}\n"
"#cancelButton:pressed\n"
"{\n"
"   border-image: url(:cancel2.png);\n"
"}"));
        leftPic = new QLabel(processTab);
        leftPic->setObjectName(QStringLiteral("leftPic"));
        leftPic->setGeometry(QRect(10, 180, 81, 111));
        leftPic->setCursor(QCursor(Qt::BlankCursor));
        leftPic->setFrameShape(QFrame::Box);
        rightPic = new QLabel(processTab);
        rightPic->setObjectName(QStringLiteral("rightPic"));
        rightPic->setGeometry(QRect(60, 10, 121, 161));
        rightPic->setCursor(QCursor(Qt::BlankCursor));
        rightPic->setFrameShape(QFrame::Box);
        idLabel = new QLabel(processTab);
        idLabel->setObjectName(QStringLiteral("idLabel"));
        idLabel->setGeometry(QRect(145, 180, 181, 31));
        QFont font6;
        font6.setPointSize(20);
        font6.setBold(true);
        font6.setWeight(75);
        idLabel->setFont(font6);
        idLabel->setCursor(QCursor(Qt::BlankCursor));
        idLabel->setStyleSheet(QLatin1String("#idLabel{\n"
"color: rgb(189, 77, 74);\n"
"}"));
        label_2 = new QLabel(processTab);
        label_2->setObjectName(QStringLiteral("label_2"));
        label_2->setGeometry(QRect(100, 180, 61, 31));
        label_2->setFont(font6);
        label_2->setCursor(QCursor(Qt::BlankCursor));
        label_2->setStyleSheet(QLatin1String("#label_2{\n"
"color: rgb(52, 224, 223);\n"
"}"));
        tabWidget->addTab(processTab, QString());
        messageTab = new QWidget();
        messageTab->setObjectName(QStringLiteral("messageTab"));
        messageTab->setCursor(QCursor(Qt::BlankCursor));
        messageTab->setStyleSheet(QLatin1String("#messageTab{\n"
"background-image: url(:/mainback.png);\n"
"background-repeat: none;\n"
"}"));
        smallMsg = new QLabel(messageTab);
        smallMsg->setObjectName(QStringLiteral("smallMsg"));
        smallMsg->setGeometry(QRect(40, 80, 150, 150));
        smallMsg->setCursor(QCursor(Qt::BlankCursor));
        smallMsg->setFrameShape(QFrame::NoFrame);
        bigMsg = new QLabel(messageTab);
        bigMsg->setObjectName(QStringLiteral("bigMsg"));
        bigMsg->setGeometry(QRect(30, 40, 165, 220));
        bigMsg->setCursor(QCursor(Qt::BlankCursor));
        bigMsg->setFrameShape(QFrame::NoFrame);
        labelMsg = new QLabel(messageTab);
        labelMsg->setObjectName(QStringLiteral("labelMsg"));
        labelMsg->setGeometry(QRect(10, 0, 241, 31));
        QFont font7;
        font7.setFamily(QStringLiteral("Modern M"));
        font7.setPointSize(18);
        font7.setBold(false);
        font7.setWeight(50);
        labelMsg->setFont(font7);
        labelMsg->setCursor(QCursor(Qt::BlankCursor));
        labelMsg->setStyleSheet(QLatin1String("#labelMsg{\n"
"color: rgb(52, 224, 223);\n"
"}"));
        tabWidget->addTab(messageTab, QString());
        MainWindow->setCentralWidget(centralWidget);

        retranslateUi(MainWindow);

        tabWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QApplication::translate("MainWindow", "FaceBARS", Q_NULLPTR));
        oneButton->setText(QString());
        zeroButton->setText(QString());
        fourButton->setText(QString());
        nineButton->setText(QString());
        sixButton->setText(QString());
        twoButton->setText(QString());
        threeButton->setText(QString());
        verifyButton->setText(QString());
        eightButton->setText(QString());
        fiveButton->setText(QString());
        delButton->setText(QString());
        sevenButton->setText(QString());
        idLine->setText(QString());
        modeButton->setText(QApplication::translate("MainWindow", "Check-In", Q_NULLPTR));
        exitButton->setText(QString());
        dateLabel->setText(QApplication::translate("MainWindow", "Date", Q_NULLPTR));
        timeLabel->setText(QApplication::translate("MainWindow", "Time", Q_NULLPTR));
        smallMsg_2->setText(QString());
        smallMsg_3->setText(QString());
        modeButton_2->setText(QApplication::translate("MainWindow", "Check-In", Q_NULLPTR));
        modeButton_3->setText(QApplication::translate("MainWindow", "Check-Out", Q_NULLPTR));
        tabWidget->setTabText(tabWidget->indexOf(verifyTab), QApplication::translate("MainWindow", "Verify", Q_NULLPTR));
        eeightButton->setText(QString());
        esevenButton->setText(QString());
        enrollButton->setText(QString());
        efourButton->setText(QString());
        enineButton->setText(QString());
        ezeroButton->setText(QString());
        etwoButton->setText(QString());
        efiveButton->setText(QString());
        eoneButton->setText(QString());
        eDelButton->setText(QString());
        eIdLine->setText(QString());
        esixButton->setText(QString());
        ethreeButton->setText(QString());
        eExitButton->setText(QString());
        enroll1Button->setText(QString());
        enroll2Button->setText(QString());
        enroll3Button->setText(QString());
        tabWidget->setTabText(tabWidget->indexOf(enrollTab), QApplication::translate("MainWindow", "Enroll", Q_NULLPTR));
        breakoutOp->setText(QApplication::translate("MainWindow", "Break Out", Q_NULLPTR));
        checkinOp->setText(QApplication::translate("MainWindow", "Check-In", Q_NULLPTR));
        checkoutOp->setText(QApplication::translate("MainWindow", "Check Out", Q_NULLPTR));
        otoutOp->setText(QApplication::translate("MainWindow", "OT-Out", Q_NULLPTR));
        breakinOp->setText(QApplication::translate("MainWindow", "Break In", Q_NULLPTR));
        otinOp->setText(QApplication::translate("MainWindow", "OT-In", Q_NULLPTR));
        accessOp->setText(QApplication::translate("MainWindow", "Door", Q_NULLPTR));
        cancelModeButton->setText(QString());
        tabWidget->setTabText(tabWidget->indexOf(modeTab), QApplication::translate("MainWindow", "Mode", Q_NULLPTR));
        cancelButton->setText(QString());
        leftPic->setText(QString());
        rightPic->setText(QString());
        idLabel->setText(QString());
        label_2->setText(QApplication::translate("MainWindow", "ID: ", Q_NULLPTR));
        tabWidget->setTabText(tabWidget->indexOf(processTab), QApplication::translate("MainWindow", "Process", Q_NULLPTR));
        smallMsg->setText(QString());
        bigMsg->setText(QString());
        labelMsg->setText(QApplication::translate("MainWindow", "Training database...", Q_NULLPTR));
        tabWidget->setTabText(tabWidget->indexOf(messageTab), QApplication::translate("MainWindow", "Msg", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
