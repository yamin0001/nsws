/****************************************************************************
** Meta object code from reading C++ file 'firebase.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../firebase.h"
#include <QtNetwork/QSslError>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'firebase.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.12.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN8firebaseE_t {};
} // unnamed namespace

template <> constexpr inline auto firebase::qt_create_metaobjectdata<qt_meta_tag_ZN8firebaseE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "firebase",
        "signUp_succeeded",
        "",
        "signIn_succeeded",
        "email",
        "username",
        "is_mail_verified",
        "signUp_failed",
        "err",
        "signIn_failed",
        "logIn_failed",
        "get_myName_finished",
        "getName",
        "get_user_list_finished",
        "schedule_init_finished",
        "get_shift_data_finished",
        "get_shift_data_failed",
        "errorMsg",
        "get_annual_finished",
        "number",
        "signUp_signIn",
        "mode",
        "id",
        "displayName",
        "pass",
        "set_myName_toLocalStorage",
        "name",
        "schedule_init",
        "year",
        "month",
        "regist_event",
        "names",
        "QVariantList",
        "days",
        "shifts",
        "plans",
        "get_shift_data",
        "list_by_group",
        "group",
        "calc_holiday",
        "cells",
        "get_holiday_info",
        "get_annual_holiday",
        "regist_holiday",
        "day",
        "type",
        "regist_annual_holiday_number",
        "output_holidayCSV",
        "groupname",
        "users",
        "byOne_append",
        "to",
        "byOne_remove",
        "index",
        "byOne_modify",
        "list"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'signUp_succeeded'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'signIn_succeeded'
        QtMocHelpers::SignalData<void(QString, QString, bool)>(3, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 4 }, { QMetaType::QString, 5 }, { QMetaType::Bool, 6 },
        }}),
        // Signal 'signUp_failed'
        QtMocHelpers::SignalData<void(QString)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 8 },
        }}),
        // Signal 'signIn_failed'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'logIn_failed'
        QtMocHelpers::SignalData<void(QString)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 8 },
        }}),
        // Signal 'get_myName_finished'
        QtMocHelpers::SignalData<void(QString)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 12 },
        }}),
        // Signal 'get_user_list_finished'
        QtMocHelpers::SignalData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'schedule_init_finished'
        QtMocHelpers::SignalData<void()>(14, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'get_shift_data_finished'
        QtMocHelpers::SignalData<void()>(15, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'get_shift_data_failed'
        QtMocHelpers::SignalData<void(QString)>(16, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 17 },
        }}),
        // Signal 'get_annual_finished'
        QtMocHelpers::SignalData<void(int)>(18, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 19 },
        }}),
        // Slot 'signUp_signIn'
        QtMocHelpers::SlotData<void(int, QString, QString, QString)>(20, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 21 }, { QMetaType::QString, 22 }, { QMetaType::QString, 23 }, { QMetaType::QString, 24 },
        }}),
        // Slot 'set_myName_toLocalStorage'
        QtMocHelpers::SlotData<void(QString)>(25, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 26 },
        }}),
        // Slot 'schedule_init'
        QtMocHelpers::SlotData<void(int, int)>(27, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 28 }, { QMetaType::Int, 29 },
        }}),
        // Slot 'regist_event'
        QtMocHelpers::SlotData<void(int, int, QStringList, QVariantList, QVariantList, QVariantList)>(30, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 28 }, { QMetaType::Int, 29 }, { QMetaType::QStringList, 31 }, { 0x80000000 | 32, 33 },
            { 0x80000000 | 32, 34 }, { 0x80000000 | 32, 35 },
        }}),
        // Slot 'get_shift_data'
        QtMocHelpers::SlotData<void(int, int)>(36, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 28 }, { QMetaType::Int, 29 },
        }}),
        // Slot 'list_by_group'
        QtMocHelpers::SlotData<QStringList(QString)>(37, 2, QMC::AccessPublic, QMetaType::QStringList, {{
            { QMetaType::QString, 38 },
        }}),
        // Slot 'calc_holiday'
        QtMocHelpers::SlotData<void(QStringList)>(39, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QStringList, 40 },
        }}),
        // Slot 'get_holiday_info'
        QtMocHelpers::SlotData<void(QString, int, int)>(41, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 26 }, { QMetaType::Int, 28 }, { QMetaType::Int, 29 },
        }}),
        // Slot 'get_annual_holiday'
        QtMocHelpers::SlotData<void(QString, int)>(42, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 26 }, { QMetaType::Int, 28 },
        }}),
        // Slot 'regist_holiday'
        QtMocHelpers::SlotData<void(QString, int, int, int, QString)>(43, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 26 }, { QMetaType::Int, 28 }, { QMetaType::Int, 29 }, { QMetaType::Int, 44 },
            { QMetaType::QString, 45 },
        }}),
        // Slot 'regist_annual_holiday_number'
        QtMocHelpers::SlotData<void(QString, int, int)>(46, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 26 }, { QMetaType::Int, 28 }, { QMetaType::Int, 19 },
        }}),
        // Slot 'output_holidayCSV'
        QtMocHelpers::SlotData<void(int, int, QString, QStringList)>(47, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 28 }, { QMetaType::Int, 29 }, { QMetaType::QString, 48 }, { QMetaType::QStringList, 49 },
        }}),
        // Slot 'byOne_append'
        QtMocHelpers::SlotData<void(int)>(50, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 51 },
        }}),
        // Slot 'byOne_remove'
        QtMocHelpers::SlotData<void(int)>(52, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 53 },
        }}),
        // Slot 'byOne_modify'
        QtMocHelpers::SlotData<void(QVariantList)>(54, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 32, 55 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<firebase, qt_meta_tag_ZN8firebaseE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject firebase::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN8firebaseE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN8firebaseE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN8firebaseE_t>.metaTypes,
    nullptr
} };

void firebase::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<firebase *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->signUp_succeeded(); break;
        case 1: _t->signIn_succeeded((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3]))); break;
        case 2: _t->signUp_failed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 3: _t->signIn_failed(); break;
        case 4: _t->logIn_failed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 5: _t->get_myName_finished((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 6: _t->get_user_list_finished(); break;
        case 7: _t->schedule_init_finished(); break;
        case 8: _t->get_shift_data_finished(); break;
        case 9: _t->get_shift_data_failed((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 10: _t->get_annual_finished((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 11: _t->signUp_signIn((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[4]))); break;
        case 12: _t->set_myName_toLocalStorage((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 13: _t->schedule_init((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 14: _t->regist_event((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QStringList>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[5])),(*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[6]))); break;
        case 15: _t->get_shift_data((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 16: { QStringList _r = _t->list_by_group((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QStringList*>(_a[0]) = std::move(_r); }  break;
        case 17: _t->calc_holiday((*reinterpret_cast<std::add_pointer_t<QStringList>>(_a[1]))); break;
        case 18: _t->get_holiday_info((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3]))); break;
        case 19: _t->get_annual_holiday((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 20: _t->regist_holiday((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[5]))); break;
        case 21: _t->regist_annual_holiday_number((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3]))); break;
        case 22: _t->output_holidayCSV((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QStringList>>(_a[4]))); break;
        case 23: _t->byOne_append((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 24: _t->byOne_remove((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 25: _t->byOne_modify((*reinterpret_cast<std::add_pointer_t<QVariantList>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (firebase::*)()>(_a, &firebase::signUp_succeeded, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (firebase::*)(QString , QString , bool )>(_a, &firebase::signIn_succeeded, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (firebase::*)(QString )>(_a, &firebase::signUp_failed, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (firebase::*)()>(_a, &firebase::signIn_failed, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (firebase::*)(QString )>(_a, &firebase::logIn_failed, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (firebase::*)(QString )>(_a, &firebase::get_myName_finished, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (firebase::*)()>(_a, &firebase::get_user_list_finished, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (firebase::*)()>(_a, &firebase::schedule_init_finished, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (firebase::*)()>(_a, &firebase::get_shift_data_finished, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (firebase::*)(QString )>(_a, &firebase::get_shift_data_failed, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (firebase::*)(int )>(_a, &firebase::get_annual_finished, 10))
            return;
    }
}

const QMetaObject *firebase::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *firebase::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN8firebaseE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int firebase::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 26)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 26;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 26)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 26;
    }
    return _id;
}

// SIGNAL 0
void firebase::signUp_succeeded()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void firebase::signIn_succeeded(QString _t1, QString _t2, bool _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1, _t2, _t3);
}

// SIGNAL 2
void firebase::signUp_failed(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void firebase::signIn_failed()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void firebase::logIn_failed(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void firebase::get_myName_finished(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void firebase::get_user_list_finished()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void firebase::schedule_init_finished()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void firebase::get_shift_data_finished()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void firebase::get_shift_data_failed(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1);
}

// SIGNAL 10
void firebase::get_annual_finished(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1);
}
QT_WARNING_POP
