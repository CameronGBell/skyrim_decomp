// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing and its run-time type information; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// LockpickingMenu, IMenu, MenuEventHandler, BSTEventSink, MenuOpenCloseEvent, SettingT, INISettingCollection: EXE_RTTI
// IDEvent, InputEvent, SixaxisEvent, MenuEventHandler::CanProcess, MenuEventHandler::ProcessMotionGesture, MenuEventHandler::ProcessSixaxis, MotionGestureEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// LockpickingMenu::pickAngle, LockpickingMenu::lockpickShiv, LockpickingMenu::pickModel, LockpickingMenu::pickRotation, LockpickingMenu::lockRotCenter, LockpickingMenu::lockController, LockpickingMenu::lockIntro, LockpickingMenu::lockRotate, LockpickingMenu::pickController, LockpickingMenu::pickIntro, LockpickingMenu::pickDamage, LockpickingMenu::pickBreak, LockpickingMenu::currentPickSequence, LockpickingMenu::pickKeyTime, LockpickingMenu::currentLockSequence, LockpickingMenu::lockKeyTime, LockpickingMenu::lockAngle, LockpickingMenu::damagePickAngle, LockpickingMenu::unk0CC, LockpickingMenu::unk0F8, SixaxisEvent::unk28: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuEventHandler::registered, InputEvent::device, InputEvent::eventType, InputEvent::next, IDEvent::userEvent, IDEvent::idCode, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiMatrix3, NiMatrix3::entry, NiQuaternion, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMenu (and its own types), Setting, Setting::data, Setting::Data::b, Setting::Data::f: from the included shared headers skyrim/interface/IMenu.h and skyrim_shared/forms/Setting_692eb0.h, labelled there
// a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LockpickingMenu::RotatePick94fad0: GUESS(low); as the merged unit skyrim/interface/LockpickingMenu_94d7d0.h names it
// LockpickingMenu::Function9502f0: GUESS(low); as the merged unit skyrim/interface/LockpickingMenu_94d840.h names it
// LockpickingMenu::unkE8, LockpickingMenu::unkEC, LockpickingMenu::unkF0, LockpickingMenu::unkF4, LockpickingMenu::unkF5, LockpickingMenu::unkF6, LockpickingMenu::unkF7, LockpickingMenu::unkFC, LockpickingMenu::flag11E, LockpickingMenu::sceneHidden, LockpickingMenu::rest120: GUESS(low); flag11E and sceneHidden as the merged unit skyrim/interface/LockpickingMenu_94d580.h names them; this build's menu is 0x128 bytes, the CrashLogger record 0x110, so the record's names stop at 0xE8
// MenuEventHandler::unk09, MenuEventHandler::unk0A, MenuEventHandler::unk0C, InputEvent::Slot01, InputEvent::Slot02, IDEvent::unk24, SixaxisEvent::unk2C, SixaxisEvent::unk38, SixaxisEvent::unk44, SixaxisEvent::unk50, SixaxisEvent::unk5C, SixaxisEvent::unk68, SixaxisEvent::unk74, SixaxisEvent::orientation, SixaxisEvent::GetPoint50, SixaxisEvent::kTurn, SixaxisEvent::kTwist: GUESS(low)
// RHandle94d980, RHandle94d980::entry, NiControllerManager, NiControllerSequence, a_gesture, a_motion, a_amount, a_progress: GUESS(low)
// g_pickTurnScale20bafa8, g_sixaxisDisabled20bb0c8, g_twistThreshold20bb0e0, g_twistMargin20bb0f8, kTwistScale94d980, kTwistRange94d980: GUESS(low); INI and game settings whose names are not reproduced
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "IMenu.h"
#include "../../skyrim_shared/forms/Setting_692eb0.h"
#include "../../bscore/BSFixedString.h"

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "point size");

struct NiMatrix3
{
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "matrix size");

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

class InputEvent
{
public:
    virtual ~InputEvent();         // 00
    virtual void Slot01();         // 01
    virtual void Slot02();         // 02

    std::uint32_t device;     // 08
    std::uint32_t eventType;  // 0C
    InputEvent*   next;       // 10
};
static_assert(sizeof(InputEvent) == 0x18, "input event size");

class IDEvent : public InputEvent
{
public:
    BSFixedString userEvent;  // 18
    std::uint32_t idCode;     // 20
    std::uint32_t unk24;      // 24
};
static_assert(sizeof(IDEvent) == 0x28, "id event size");

// A motion report of the controller.
class SixaxisEvent : public IDEvent
{
public:
    // guess: the kinds of motion the lock reacts to
    enum : std::uint32_t
    {
        kTurn = 2,
        kTwist = 3
    };

    // The fourth motion vector, by value.
    NiPoint3 GetPoint50() const { return unk50; }

    // 28
    std::uint32_t unk28;
    NiPoint3      unk2C;
    NiPoint3      unk38;
    NiPoint3      unk44;
    // 50
    NiPoint3      unk50;
    NiPoint3      unk5C;
    NiPoint3      unk68;
    NiPoint3      unk74;
    // 80
    NiQuaternion  orientation;
};
static_assert(offsetof(SixaxisEvent, unk50) == 0x50, "SixaxisEvent::unk50 offset");
static_assert(0x90 == sizeof(SixaxisEvent), "motion report size");

class MotionGestureEvent;

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();                                     // 00
    // slots 1 to 3
    virtual bool CanProcess(InputEvent* a_event);
    virtual bool ProcessMotionGesture(MotionGestureEvent* a_gesture);
    virtual bool ProcessSixaxis(SixaxisEvent* a_motion);

    bool          registered;  // 08
    std::uint8_t  unk09;       // 09
    std::uint16_t unk0A;       // 0A
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(MenuEventHandler) == 0x10, "menu event handler size");

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class MenuOpenCloseEvent;
class INISettingCollection;
class GameSettingCollection;

template <class Collection>
class SettingT : public Setting
{
};

extern SettingT<GameSettingCollection> g_pickTurnScale20bafa8;     // data at 0x20bafa8
extern SettingT<INISettingCollection>  g_sixaxisDisabled20bb0c8;   // data at 0x20bb0c8
extern SettingT<INISettingCollection>  g_twistThreshold20bb0e0;    // data at 0x20bb0e0
extern SettingT<INISettingCollection>  g_twistMargin20bb0f8;       // data at 0x20bb0f8

constexpr float kTwistScale94d980 = 4.0f;
constexpr float kTwistRange94d980 = 0.25f;

// A handle to a model database entry; the entry is not used here.
struct RHandle94d980
{
    void* entry;  // 00
};

class NiControllerManager;
class NiControllerSequence;

class LockpickingMenu : public IMenu, public MenuEventHandler, public BSTEventSink<MenuOpenCloseEvent>
{
public:
    bool ProcessSixaxis(SixaxisEvent* a_motion) override;  // compared: 0x94d980

    void RotatePick94fad0(float a_amount);    // callee at 0x94fad0
    void Function9502f0(float a_progress);    // callee at 0x9502f0

    // 048
    RHandle94d980         lockpickShiv;
    RHandle94d980         pickModel;
    // 058
    NiMatrix3             pickRotation;
    // 07C
    NiPoint3              lockRotCenter;
    // 088
    NiControllerManager*  lockController;
    NiControllerSequence* lockIntro;
    NiControllerSequence* lockRotate;
    NiControllerManager*  pickController;
    NiControllerSequence* pickIntro;
    NiControllerSequence* pickDamage;
    NiControllerSequence* pickBreak;
    NiControllerSequence* currentPickSequence;
    // 0C8
    float                 pickKeyTime;
    std::uint32_t         unk0CC;
    NiControllerSequence* currentLockSequence;
    // 0D8
    float                 lockKeyTime;
    float                 pickAngle;
    float                 lockAngle;
    float                 damagePickAngle;
    // 0E8; where a turn started, zero while none is under way
    float                 unkE8;
    // 0EC; where a twist started, zero while none is under way
    float                 unkEC;
    // 0F0; the largest twist so far
    float                 unkF0;
    bool                  unkF4;
    bool                  unkF5;
    bool                  unkF6;
    std::uint8_t          unkF7;
    // 0F8
    float                 unk0F8;
    std::uint8_t          unkFC[0x22];
    // 11E
    bool                  flag11E;
    bool                  sceneHidden;
    std::uint8_t          rest120[0x8];
};
static_assert(offsetof(LockpickingMenu, pickAngle) == 0xDC, "LockpickingMenu::pickAngle offset");
static_assert(offsetof(LockpickingMenu, unk0F8) == 0xF8, "LockpickingMenu::unk0F8 offset");
static_assert(offsetof(LockpickingMenu, flag11E) == 0x11E, "LockpickingMenu::flag11E offset");
static_assert(sizeof(LockpickingMenu) == 0x128, "LockpickingMenu size");
