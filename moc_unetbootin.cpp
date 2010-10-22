/****************************************************************************
** Meta object code from reading C++ file 'unetbootin.h'
**
** Created: Wed Oct 13 16:40:46 2010
**      by: The Qt Meta Object Compiler version 61 (Qt 4.5.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "unetbootin.h"
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'unetbootin.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 61
#error "This file was generated using the moc from 4.5.0. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
static const uint qt_meta_data_customver[] = {

 // content:
       2,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors

       0        // eod
};

static const char qt_meta_stringdata_customver[] = {
    "customver\0"
};

const QMetaObject customver::staticMetaObject = {
    { &QObject::staticMetaObject, qt_meta_stringdata_customver,
      qt_meta_data_customver, 0 }
};

const QMetaObject *customver::metaObject() const
{
    return &staticMetaObject;
}

void *customver::qt_metacast(const char *_clname)
{
    if (!_clname) return 0;
    if (!strcmp(_clname, qt_meta_stringdata_customver))
        return static_cast<void*>(const_cast< customver*>(this));
    return QObject::qt_metacast(_clname);
}

int customver::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    return _id;
}
static const uint qt_meta_data_uninstaller[] = {

 // content:
       2,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors

       0        // eod
};

static const char qt_meta_stringdata_uninstaller[] = {
    "uninstaller\0"
};

const QMetaObject uninstaller::staticMetaObject = {
    { &QObject::staticMetaObject, qt_meta_stringdata_uninstaller,
      qt_meta_data_uninstaller, 0 }
};

const QMetaObject *uninstaller::metaObject() const
{
    return &staticMetaObject;
}

void *uninstaller::qt_metacast(const char *_clname)
{
    if (!_clname) return 0;
    if (!strcmp(_clname, qt_meta_stringdata_uninstaller))
        return static_cast<void*>(const_cast< uninstaller*>(this));
    return QObject::qt_metacast(_clname);
}

int uninstaller::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    return _id;
}
static const uint qt_meta_data_copyfileT[] = {

 // content:
       2,       // revision
       0,       // classname
       0,    0, // classinfo
       2,   12, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors

 // signals: signature, parameters, type, tag, flags
      28,   11,   10,   10, 0x05,
      56,   10,   10,   10, 0x05,

       0        // eod
};

static const char qt_meta_stringdata_copyfileT[] = {
    "copyfileT\0\0dlbytes,maxbytes\0"
    "datacopied64(qint64,qint64)\0finished()\0"
};

const QMetaObject copyfileT::staticMetaObject = {
    { &QThread::staticMetaObject, qt_meta_stringdata_copyfileT,
      qt_meta_data_copyfileT, 0 }
};

const QMetaObject *copyfileT::metaObject() const
{
    return &staticMetaObject;
}

void *copyfileT::qt_metacast(const char *_clname)
{
    if (!_clname) return 0;
    if (!strcmp(_clname, qt_meta_stringdata_copyfileT))
        return static_cast<void*>(const_cast< copyfileT*>(this));
    return QThread::qt_metacast(_clname);
}

int copyfileT::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QThread::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: datacopied64((*reinterpret_cast< qint64(*)>(_a[1])),(*reinterpret_cast< qint64(*)>(_a[2]))); break;
        case 1: finished(); break;
        default: ;
        }
        _id -= 2;
    }
    return _id;
}

// SIGNAL 0
void copyfileT::datacopied64(qint64 _t1, qint64 _t2)
{
    void *_a[] = { 0, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void copyfileT::finished()
{
    QMetaObject::activate(this, &staticMetaObject, 1, 0);
}
static const uint qt_meta_data_nDirListStor[] = {

 // content:
       2,       // revision
       0,       // classname
       0,    0, // classinfo
       1,   12, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors

 // slots: signature, parameters, type, tag, flags
      24,   14,   13,   13, 0x0a,

       0        // eod
};

static const char qt_meta_stringdata_nDirListStor[] = {
    "nDirListStor\0\0curDirUrl\0"
    "sAppendSelfUrlInfoList(QUrlInfo)\0"
};

const QMetaObject nDirListStor::staticMetaObject = {
    { &QObject::staticMetaObject, qt_meta_stringdata_nDirListStor,
      qt_meta_data_nDirListStor, 0 }
};

const QMetaObject *nDirListStor::metaObject() const
{
    return &staticMetaObject;
}

void *nDirListStor::qt_metacast(const char *_clname)
{
    if (!_clname) return 0;
    if (!strcmp(_clname, qt_meta_stringdata_nDirListStor))
        return static_cast<void*>(const_cast< nDirListStor*>(this));
    return QObject::qt_metacast(_clname);
}

int nDirListStor::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: sAppendSelfUrlInfoList((*reinterpret_cast< QUrlInfo(*)>(_a[1]))); break;
        default: ;
        }
        _id -= 1;
    }
    return _id;
}
static const uint qt_meta_data_unetbootin[] = {

 // content:
       2,       // revision
       0,       // classname
       0,    0, // classinfo
      17,   12, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors

 // slots: signature, parameters, type, tag, flags
      30,   12,   11,   11, 0x08,
      71,   11,   11,   11, 0x08,
     122,  106,   11,   11, 0x08,
     161,   11,   11,   11, 0x08,
     197,   11,   11,   11, 0x08,
     242,   11,   11,   11, 0x08,
     274,   11,   11,   11, 0x08,
     306,   11,   11,   11, 0x08,
     338,   11,   11,   11, 0x08,
     367,   11,   11,   11, 0x08,
     393,   11,   11,   11, 0x08,
     420,   11,   11,   11, 0x08,
     462,  445,   11,   11, 0x0a,
     488,  445,   11,   11, 0x0a,
     522,  445,   11,   11, 0x0a,
     556,   11,   11,   11, 0x0a,
     583,   11,  578,   11, 0x0a,

       0        // eod
};

static const char qt_meta_stringdata_unetbootin[] = {
    "unetbootin\0\0distroselectIndex\0"
    "on_distroselect_currentIndexChanged(int)\0"
    "on_showalldrivescheckbox_clicked()\0"
    "typeselectIndex\0on_typeselect_currentIndexChanged(int)\0"
    "on_dverselect_currentIndexChanged()\0"
    "on_diskimagetypeselect_currentIndexChanged()\0"
    "on_FloppyFileSelector_clicked()\0"
    "on_KernelFileSelector_clicked()\0"
    "on_InitrdFileSelector_clicked()\0"
    "on_CfgFileSelector_clicked()\0"
    "on_cancelbutton_clicked()\0"
    "on_frebootbutton_clicked()\0"
    "on_fexitbutton_clicked()\0dlbytes,maxbytes\0"
    "dlprogressupdate(int,int)\0"
    "dlprogressupdate64(qint64,qint64)\0"
    "cpprogressupdate64(qint64,qint64)\0"
    "on_okbutton_clicked()\0bool\0"
    "on_updatebutton_clicked()\0"
};

const QMetaObject unetbootin::staticMetaObject = {
    { &QWidget::staticMetaObject, qt_meta_stringdata_unetbootin,
      qt_meta_data_unetbootin, 0 }
};

const QMetaObject *unetbootin::metaObject() const
{
    return &staticMetaObject;
}

void *unetbootin::qt_metacast(const char *_clname)
{
    if (!_clname) return 0;
    if (!strcmp(_clname, qt_meta_stringdata_unetbootin))
        return static_cast<void*>(const_cast< unetbootin*>(this));
    return QWidget::qt_metacast(_clname);
}

int unetbootin::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: on_distroselect_currentIndexChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: on_showalldrivescheckbox_clicked(); break;
        case 2: on_typeselect_currentIndexChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 3: on_dverselect_currentIndexChanged(); break;
        case 4: on_diskimagetypeselect_currentIndexChanged(); break;
        case 5: on_FloppyFileSelector_clicked(); break;
        case 6: on_KernelFileSelector_clicked(); break;
        case 7: on_InitrdFileSelector_clicked(); break;
        case 8: on_CfgFileSelector_clicked(); break;
        case 9: on_cancelbutton_clicked(); break;
        case 10: on_frebootbutton_clicked(); break;
        case 11: on_fexitbutton_clicked(); break;
        case 12: dlprogressupdate((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 13: dlprogressupdate64((*reinterpret_cast< qint64(*)>(_a[1])),(*reinterpret_cast< qint64(*)>(_a[2]))); break;
        case 14: cpprogressupdate64((*reinterpret_cast< qint64(*)>(_a[1])),(*reinterpret_cast< qint64(*)>(_a[2]))); break;
        case 15: on_okbutton_clicked(); break;
        case 16: { bool _r = on_updatebutton_clicked();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = _r; }  break;
        default: ;
        }
        _id -= 17;
    }
    return _id;
}
QT_END_MOC_NAMESPACE
