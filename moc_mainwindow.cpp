/****************************************************************************
** Meta object code from reading C++ file 'mainwindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.7.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../FaceBARS_phaseCorrelationv2/mainwindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mainwindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.7.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
struct qt_meta_stringdata_MainWindow_t {
    QByteArrayData data[93];
    char stringdata0[1469];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MainWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MainWindow_t qt_meta_stringdata_MainWindow = {
    {
QT_MOC_LITERAL(0, 0, 10), // "MainWindow"
QT_MOC_LITERAL(1, 11, 10), // "closeEvent"
QT_MOC_LITERAL(2, 22, 0), // ""
QT_MOC_LITERAL(3, 23, 12), // "QCloseEvent*"
QT_MOC_LITERAL(4, 36, 5), // "event"
QT_MOC_LITERAL(5, 42, 11), // "changeEvent"
QT_MOC_LITERAL(6, 54, 7), // "QEvent*"
QT_MOC_LITERAL(7, 62, 1), // "e"
QT_MOC_LITERAL(8, 64, 12), // "digit_button"
QT_MOC_LITERAL(9, 77, 3), // "num"
QT_MOC_LITERAL(10, 81, 20), // "on_oneButton_pressed"
QT_MOC_LITERAL(11, 102, 20), // "on_twoButton_pressed"
QT_MOC_LITERAL(12, 123, 22), // "on_threeButton_pressed"
QT_MOC_LITERAL(13, 146, 21), // "on_fourButton_pressed"
QT_MOC_LITERAL(14, 168, 21), // "on_fiveButton_pressed"
QT_MOC_LITERAL(15, 190, 20), // "on_sixButton_pressed"
QT_MOC_LITERAL(16, 211, 22), // "on_sevenButton_pressed"
QT_MOC_LITERAL(17, 234, 22), // "on_eightButton_pressed"
QT_MOC_LITERAL(18, 257, 21), // "on_nineButton_pressed"
QT_MOC_LITERAL(19, 279, 21), // "on_zeroButton_pressed"
QT_MOC_LITERAL(20, 301, 20), // "on_delButton_pressed"
QT_MOC_LITERAL(21, 322, 14), // "e_digit_button"
QT_MOC_LITERAL(22, 337, 21), // "on_eoneButton_pressed"
QT_MOC_LITERAL(23, 359, 21), // "on_etwoButton_pressed"
QT_MOC_LITERAL(24, 381, 23), // "on_ethreeButton_pressed"
QT_MOC_LITERAL(25, 405, 22), // "on_efourButton_pressed"
QT_MOC_LITERAL(26, 428, 22), // "on_efiveButton_pressed"
QT_MOC_LITERAL(27, 451, 21), // "on_esixButton_pressed"
QT_MOC_LITERAL(28, 473, 23), // "on_esevenButton_pressed"
QT_MOC_LITERAL(29, 497, 23), // "on_eeightButton_pressed"
QT_MOC_LITERAL(30, 521, 22), // "on_enineButton_pressed"
QT_MOC_LITERAL(31, 544, 22), // "on_ezeroButton_pressed"
QT_MOC_LITERAL(32, 567, 21), // "on_eDelButton_pressed"
QT_MOC_LITERAL(33, 589, 24), // "on_enroll1Button_pressed"
QT_MOC_LITERAL(34, 614, 24), // "on_enroll2Button_pressed"
QT_MOC_LITERAL(35, 639, 24), // "on_enroll3Button_pressed"
QT_MOC_LITERAL(36, 664, 21), // "on_exitButton_pressed"
QT_MOC_LITERAL(37, 686, 23), // "on_verifyButton_pressed"
QT_MOC_LITERAL(38, 710, 8), // "save_BOR"
QT_MOC_LITERAL(39, 719, 9), // "IplImage*"
QT_MOC_LITERAL(40, 729, 9), // "face_gray"
QT_MOC_LITERAL(41, 739, 6), // "ref_no"
QT_MOC_LITERAL(42, 746, 12), // "enroll_Image"
QT_MOC_LITERAL(43, 759, 8), // "sequence"
QT_MOC_LITERAL(44, 768, 7), // "off_LED"
QT_MOC_LITERAL(45, 776, 6), // "on_LED"
QT_MOC_LITERAL(46, 783, 11), // "on_errorLED"
QT_MOC_LITERAL(47, 795, 12), // "off_errorLED"
QT_MOC_LITERAL(48, 808, 9), // "on_NetLED"
QT_MOC_LITERAL(49, 818, 10), // "off_NetLED"
QT_MOC_LITERAL(50, 829, 12), // "on_SystemLED"
QT_MOC_LITERAL(51, 842, 8), // "showTime"
QT_MOC_LITERAL(52, 851, 10), // "off_buzzer"
QT_MOC_LITERAL(53, 862, 9), // "on_buzzer"
QT_MOC_LITERAL(54, 872, 12), // "onoff_Buzzer"
QT_MOC_LITERAL(55, 885, 6), // "length"
QT_MOC_LITERAL(56, 892, 12), // "startRequest"
QT_MOC_LITERAL(57, 905, 3), // "url"
QT_MOC_LITERAL(58, 909, 13), // "httpReadyRead"
QT_MOC_LITERAL(59, 923, 22), // "updateDownloadProgress"
QT_MOC_LITERAL(60, 946, 9), // "bytesRead"
QT_MOC_LITERAL(61, 956, 10), // "totalBytes"
QT_MOC_LITERAL(62, 967, 17), // "phase_correlation"
QT_MOC_LITERAL(63, 985, 3), // "ref"
QT_MOC_LITERAL(64, 989, 3), // "tpl"
QT_MOC_LITERAL(65, 993, 3), // "poc"
QT_MOC_LITERAL(66, 997, 20), // "httpDownloadFinished"
QT_MOC_LITERAL(67, 1018, 14), // "cancelDownload"
QT_MOC_LITERAL(68, 1033, 21), // "open_init_card_reader"
QT_MOC_LITERAL(69, 1055, 12), // "get_hex_data"
QT_MOC_LITERAL(70, 1068, 14), // "const uint8_t*"
QT_MOC_LITERAL(71, 1083, 7), // "pbtData"
QT_MOC_LITERAL(72, 1091, 6), // "size_t"
QT_MOC_LITERAL(73, 1098, 7), // "szBytes"
QT_MOC_LITERAL(74, 1106, 12), // "getTwinsList"
QT_MOC_LITERAL(75, 1119, 8), // "trainSVM"
QT_MOC_LITERAL(76, 1128, 14), // "updateDatabase"
QT_MOC_LITERAL(77, 1143, 23), // "on_cancelButton_pressed"
QT_MOC_LITERAL(78, 1167, 27), // "on_cancelModeButton_pressed"
QT_MOC_LITERAL(79, 1195, 21), // "on_modeButton_pressed"
QT_MOC_LITERAL(80, 1217, 23), // "on_modeButton_2_pressed"
QT_MOC_LITERAL(81, 1241, 23), // "on_modeButton_3_pressed"
QT_MOC_LITERAL(82, 1265, 20), // "on_checkinOp_clicked"
QT_MOC_LITERAL(83, 1286, 6), // "modeOp"
QT_MOC_LITERAL(84, 1293, 6), // "option"
QT_MOC_LITERAL(85, 1300, 21), // "on_breakoutOp_clicked"
QT_MOC_LITERAL(86, 1322, 20), // "on_breakinOp_clicked"
QT_MOC_LITERAL(87, 1343, 21), // "on_checkoutOp_clicked"
QT_MOC_LITERAL(88, 1365, 17), // "on_otinOp_clicked"
QT_MOC_LITERAL(89, 1383, 18), // "on_otoutOp_clicked"
QT_MOC_LITERAL(90, 1402, 19), // "on_accessOp_clicked"
QT_MOC_LITERAL(91, 1422, 22), // "on_eExitButton_pressed"
QT_MOC_LITERAL(92, 1445, 23) // "on_enrollButton_pressed"

    },
    "MainWindow\0closeEvent\0\0QCloseEvent*\0"
    "event\0changeEvent\0QEvent*\0e\0digit_button\0"
    "num\0on_oneButton_pressed\0on_twoButton_pressed\0"
    "on_threeButton_pressed\0on_fourButton_pressed\0"
    "on_fiveButton_pressed\0on_sixButton_pressed\0"
    "on_sevenButton_pressed\0on_eightButton_pressed\0"
    "on_nineButton_pressed\0on_zeroButton_pressed\0"
    "on_delButton_pressed\0e_digit_button\0"
    "on_eoneButton_pressed\0on_etwoButton_pressed\0"
    "on_ethreeButton_pressed\0on_efourButton_pressed\0"
    "on_efiveButton_pressed\0on_esixButton_pressed\0"
    "on_esevenButton_pressed\0on_eeightButton_pressed\0"
    "on_enineButton_pressed\0on_ezeroButton_pressed\0"
    "on_eDelButton_pressed\0on_enroll1Button_pressed\0"
    "on_enroll2Button_pressed\0"
    "on_enroll3Button_pressed\0on_exitButton_pressed\0"
    "on_verifyButton_pressed\0save_BOR\0"
    "IplImage*\0face_gray\0ref_no\0enroll_Image\0"
    "sequence\0off_LED\0on_LED\0on_errorLED\0"
    "off_errorLED\0on_NetLED\0off_NetLED\0"
    "on_SystemLED\0showTime\0off_buzzer\0"
    "on_buzzer\0onoff_Buzzer\0length\0"
    "startRequest\0url\0httpReadyRead\0"
    "updateDownloadProgress\0bytesRead\0"
    "totalBytes\0phase_correlation\0ref\0tpl\0"
    "poc\0httpDownloadFinished\0cancelDownload\0"
    "open_init_card_reader\0get_hex_data\0"
    "const uint8_t*\0pbtData\0size_t\0szBytes\0"
    "getTwinsList\0trainSVM\0updateDatabase\0"
    "on_cancelButton_pressed\0"
    "on_cancelModeButton_pressed\0"
    "on_modeButton_pressed\0on_modeButton_2_pressed\0"
    "on_modeButton_3_pressed\0on_checkinOp_clicked\0"
    "modeOp\0option\0on_breakoutOp_clicked\0"
    "on_breakinOp_clicked\0on_checkoutOp_clicked\0"
    "on_otinOp_clicked\0on_otoutOp_clicked\0"
    "on_accessOp_clicked\0on_eExitButton_pressed\0"
    "on_enrollButton_pressed"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MainWindow[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
      70,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,  364,    2, 0x08 /* Private */,
       5,    1,  367,    2, 0x08 /* Private */,
       8,    1,  370,    2, 0x08 /* Private */,
      10,    0,  373,    2, 0x08 /* Private */,
      11,    0,  374,    2, 0x08 /* Private */,
      12,    0,  375,    2, 0x08 /* Private */,
      13,    0,  376,    2, 0x08 /* Private */,
      14,    0,  377,    2, 0x08 /* Private */,
      15,    0,  378,    2, 0x08 /* Private */,
      16,    0,  379,    2, 0x08 /* Private */,
      17,    0,  380,    2, 0x08 /* Private */,
      18,    0,  381,    2, 0x08 /* Private */,
      19,    0,  382,    2, 0x08 /* Private */,
      20,    0,  383,    2, 0x08 /* Private */,
      21,    1,  384,    2, 0x08 /* Private */,
      22,    0,  387,    2, 0x08 /* Private */,
      23,    0,  388,    2, 0x08 /* Private */,
      24,    0,  389,    2, 0x08 /* Private */,
      25,    0,  390,    2, 0x08 /* Private */,
      26,    0,  391,    2, 0x08 /* Private */,
      27,    0,  392,    2, 0x08 /* Private */,
      28,    0,  393,    2, 0x08 /* Private */,
      29,    0,  394,    2, 0x08 /* Private */,
      30,    0,  395,    2, 0x08 /* Private */,
      31,    0,  396,    2, 0x08 /* Private */,
      32,    0,  397,    2, 0x08 /* Private */,
      33,    0,  398,    2, 0x08 /* Private */,
      34,    0,  399,    2, 0x08 /* Private */,
      35,    0,  400,    2, 0x08 /* Private */,
      36,    0,  401,    2, 0x08 /* Private */,
      37,    0,  402,    2, 0x08 /* Private */,
      38,    2,  403,    2, 0x08 /* Private */,
      42,    1,  408,    2, 0x08 /* Private */,
      44,    0,  411,    2, 0x08 /* Private */,
      45,    0,  412,    2, 0x08 /* Private */,
      46,    0,  413,    2, 0x08 /* Private */,
      47,    0,  414,    2, 0x08 /* Private */,
      48,    0,  415,    2, 0x08 /* Private */,
      49,    0,  416,    2, 0x08 /* Private */,
      50,    0,  417,    2, 0x08 /* Private */,
      51,    0,  418,    2, 0x08 /* Private */,
      52,    0,  419,    2, 0x08 /* Private */,
      53,    0,  420,    2, 0x08 /* Private */,
      54,    1,  421,    2, 0x08 /* Private */,
      56,    1,  424,    2, 0x08 /* Private */,
      58,    0,  427,    2, 0x08 /* Private */,
      59,    2,  428,    2, 0x08 /* Private */,
      62,    3,  433,    2, 0x08 /* Private */,
      66,    0,  440,    2, 0x08 /* Private */,
      67,    0,  441,    2, 0x08 /* Private */,
      68,    0,  442,    2, 0x08 /* Private */,
      69,    2,  443,    2, 0x08 /* Private */,
      74,    0,  448,    2, 0x08 /* Private */,
      75,    0,  449,    2, 0x08 /* Private */,
      76,    0,  450,    2, 0x08 /* Private */,
      77,    0,  451,    2, 0x08 /* Private */,
      78,    0,  452,    2, 0x08 /* Private */,
      79,    0,  453,    2, 0x08 /* Private */,
      80,    0,  454,    2, 0x08 /* Private */,
      81,    0,  455,    2, 0x08 /* Private */,
      82,    0,  456,    2, 0x08 /* Private */,
      83,    1,  457,    2, 0x08 /* Private */,
      85,    0,  460,    2, 0x08 /* Private */,
      86,    0,  461,    2, 0x08 /* Private */,
      87,    0,  462,    2, 0x08 /* Private */,
      88,    0,  463,    2, 0x08 /* Private */,
      89,    0,  464,    2, 0x08 /* Private */,
      90,    0,  465,    2, 0x08 /* Private */,
      91,    0,  466,    2, 0x08 /* Private */,
      92,    0,  467,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void, 0x80000000 | 6,    7,
    QMetaType::Void, QMetaType::QString,    9,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    9,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 39, QMetaType::Int,   40,   41,
    QMetaType::Void, QMetaType::Int,   43,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   55,
    QMetaType::Void, QMetaType::QUrl,   57,
    QMetaType::Void,
    QMetaType::Void, QMetaType::LongLong, QMetaType::LongLong,   60,   61,
    QMetaType::Void, 0x80000000 | 39, 0x80000000 | 39, 0x80000000 | 39,   63,   64,   65,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::QString, 0x80000000 | 70, 0x80000000 | 72,   71,   73,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Int,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   84,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void MainWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        MainWindow *_t = static_cast<MainWindow *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->closeEvent((*reinterpret_cast< QCloseEvent*(*)>(_a[1]))); break;
        case 1: _t->changeEvent((*reinterpret_cast< QEvent*(*)>(_a[1]))); break;
        case 2: _t->digit_button((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 3: _t->on_oneButton_pressed(); break;
        case 4: _t->on_twoButton_pressed(); break;
        case 5: _t->on_threeButton_pressed(); break;
        case 6: _t->on_fourButton_pressed(); break;
        case 7: _t->on_fiveButton_pressed(); break;
        case 8: _t->on_sixButton_pressed(); break;
        case 9: _t->on_sevenButton_pressed(); break;
        case 10: _t->on_eightButton_pressed(); break;
        case 11: _t->on_nineButton_pressed(); break;
        case 12: _t->on_zeroButton_pressed(); break;
        case 13: _t->on_delButton_pressed(); break;
        case 14: _t->e_digit_button((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 15: _t->on_eoneButton_pressed(); break;
        case 16: _t->on_etwoButton_pressed(); break;
        case 17: _t->on_ethreeButton_pressed(); break;
        case 18: _t->on_efourButton_pressed(); break;
        case 19: _t->on_efiveButton_pressed(); break;
        case 20: _t->on_esixButton_pressed(); break;
        case 21: _t->on_esevenButton_pressed(); break;
        case 22: _t->on_eeightButton_pressed(); break;
        case 23: _t->on_enineButton_pressed(); break;
        case 24: _t->on_ezeroButton_pressed(); break;
        case 25: _t->on_eDelButton_pressed(); break;
        case 26: _t->on_enroll1Button_pressed(); break;
        case 27: _t->on_enroll2Button_pressed(); break;
        case 28: _t->on_enroll3Button_pressed(); break;
        case 29: _t->on_exitButton_pressed(); break;
        case 30: _t->on_verifyButton_pressed(); break;
        case 31: _t->save_BOR((*reinterpret_cast< IplImage*(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 32: _t->enroll_Image((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 33: _t->off_LED(); break;
        case 34: _t->on_LED(); break;
        case 35: _t->on_errorLED(); break;
        case 36: _t->off_errorLED(); break;
        case 37: _t->on_NetLED(); break;
        case 38: _t->off_NetLED(); break;
        case 39: _t->on_SystemLED(); break;
        case 40: _t->showTime(); break;
        case 41: _t->off_buzzer(); break;
        case 42: _t->on_buzzer(); break;
        case 43: _t->onoff_Buzzer((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 44: _t->startRequest((*reinterpret_cast< QUrl(*)>(_a[1]))); break;
        case 45: _t->httpReadyRead(); break;
        case 46: _t->updateDownloadProgress((*reinterpret_cast< qint64(*)>(_a[1])),(*reinterpret_cast< qint64(*)>(_a[2]))); break;
        case 47: _t->phase_correlation((*reinterpret_cast< IplImage*(*)>(_a[1])),(*reinterpret_cast< IplImage*(*)>(_a[2])),(*reinterpret_cast< IplImage*(*)>(_a[3]))); break;
        case 48: _t->httpDownloadFinished(); break;
        case 49: _t->cancelDownload(); break;
        case 50: _t->open_init_card_reader(); break;
        case 51: { QString _r = _t->get_hex_data((*reinterpret_cast< const uint8_t*(*)>(_a[1])),(*reinterpret_cast< const size_t(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = _r; }  break;
        case 52: _t->getTwinsList(); break;
        case 53: _t->trainSVM(); break;
        case 54: { int _r = _t->updateDatabase();
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = _r; }  break;
        case 55: _t->on_cancelButton_pressed(); break;
        case 56: _t->on_cancelModeButton_pressed(); break;
        case 57: _t->on_modeButton_pressed(); break;
        case 58: _t->on_modeButton_2_pressed(); break;
        case 59: _t->on_modeButton_3_pressed(); break;
        case 60: _t->on_checkinOp_clicked(); break;
        case 61: _t->modeOp((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 62: _t->on_breakoutOp_clicked(); break;
        case 63: _t->on_breakinOp_clicked(); break;
        case 64: _t->on_checkoutOp_clicked(); break;
        case 65: _t->on_otinOp_clicked(); break;
        case 66: _t->on_otoutOp_clicked(); break;
        case 67: _t->on_accessOp_clicked(); break;
        case 68: _t->on_eExitButton_pressed(); break;
        case 69: _t->on_enrollButton_pressed(); break;
        default: ;
        }
    }
}

const QMetaObject MainWindow::staticMetaObject = {
    { &QMainWindow::staticMetaObject, qt_meta_stringdata_MainWindow.data,
      qt_meta_data_MainWindow,  qt_static_metacall, Q_NULLPTR, Q_NULLPTR}
};


const QMetaObject *MainWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MainWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return Q_NULLPTR;
    if (!strcmp(_clname, qt_meta_stringdata_MainWindow.stringdata0))
        return static_cast<void*>(const_cast< MainWindow*>(this));
    return QMainWindow::qt_metacast(_clname);
}

int MainWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 70)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 70;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 70)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 70;
    }
    return _id;
}
QT_END_MOC_NAMESPACE
