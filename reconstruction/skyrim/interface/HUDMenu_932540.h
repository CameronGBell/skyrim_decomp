// Source exposure: mixed (community headers; CrashLogger PDB names only through the merged header skyrim/interface/HUDMeter_937ba0.h; the image's run-time type information; the pinned image listing; the merged headers bscore/AutoMemContext.h, bscore/BSSpinLock.h, bscore/BSTArray_73c7e0.h, bscore/BSTEventSink.h, bscore/BSTEventSource_771060.h, bsinput/BSInputDeviceManager_cf9840.h, bsscaleform/BSScaleformManager_1170310.h, bsscaleform/GFxMovieView_907130.h, bsscript/GameFunctions_35e390.h, skyrim/controls/ControlMap_cf1770.h, skyrim/interface/HUDMeter_937ba0.h, skyrim/interface/IMenu_99bbf0.h, skyrim/interface/SendHUDMessage_934f90.h and skyrim_shared/actors/Character_6c6380.h and, through these, skyrim/interface/UIMessageQueue.h and skyrim_shared/refs/RefHandleCreator_17e640.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after the community headers and the sources labelled below.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// HUDMenu: EXE_RTTI STANDIN; the HUDMenu of skyrim/interface/Console_909ad0.h stands on the IMenu of IMenu.h, a second IMenu; those of skyrim/interface/HUDMenu_934ca0.h and its neighbours declare no constructor
// ActorValueMeter, ShoutMeter: EXE_RTTI STANDIN; the headers of skyrim_shared/actors/ActorValueMeter_93bc00.h and skyrim/interface/ShoutMeter_93c1c0.h come with a second BSFixedString
// EnemyHealth, Compass, StealthMeter, FloatingQuestMarker: EXE_RTTI STANDIN; the headers of these classes (EnemyHealth_93bce0.h, Compass_93bc60.h, StealthMeter_93c220.h, FloatingQuestMarker_93bda0.h in skyrim/interface) each declare a second HUDObject without view and root
// HUDNotifications, HUDChargeMeter: EXE_RTTI STANDIN; skyrim/interface/HUDNotifications_93c080.h comes with another BSTArray, HUDChargeMeter_938520.h with a second GFxValue
// ActorValueMeter::actorValue, ShoutMeter::cooldown: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDNotifications::Notification, HUDNotifications::queue, HUDNotifications::objectives, HUDNotifications::time, HUDNotifications::levelPoints: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDNotifications::questRoot: GUESS(low); the community class calls this member root, the name the member of the base has here
// StealthMeter::stealthMeter, StealthMeter::sneakAnim, StealthMeter::sneakTextHolder, StealthMeter::sneakText, StealthMeter::unk88, StealthMeter::unk8C, StealthMeter::unk90, StealthMeter::unk91: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HUDMenu::objects, HUDMenu::health, HUDMenu::stamina, HUDMenu::magicka, HUDMenu::shout, HUDMenu::root, HUDMenu::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UserEventEnabledEvent, BSRemoteGamepadEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared by name only
// FloatingQuestMarker::Function939b00, FloatingQuestMarker::unk28, FloatingQuestMarker::unk88, FloatingQuestMarker::unkA0, EnemyHealth::unk28, EnemyHealth::unk2C, EnemyHealth::unk30, EnemyHealth::unk34, EnemyHealth::unk38, EnemyHealth::unk50, EnemyHealth::unk68, EnemyHealth::unk80, Compass::unk28, HUDChargeMeter::unk28, HUDChargeMeter::unk2C, ShoutMeter::unk4C, HUDMenu::unk90: GUESS(low)
// g_scaleformManager369b060, g_ioManager331f570, g_controlMap31a5690, g_inputDeviceManager3204b30, g_marker32566c0, kText_1976990, kText_1976998: GUESS(low)
// g_healthSetPct3256718, g_magickaSetPct3256720, g_staminaSetPct3256728, g_shoutSetPct3256730, g_shoutSetBlinking3256738, g_magickaSetBlinking3256740, g_staminaSetBlinking3256748, g_staminaFadeOut3256750: GUESS(low); named after the members they fill
// kInterfaceContext, kPartCapacity, kScaleMode, kDepthPriority: GUESS(low)
// a_view, a_value, a_event, a_sender, experience, nextExperience, context, messageContext, notifications, marker, data: GUESS(low)
// AutoMemContext, BSTArray, push_back, BSTEventSink, BSEventNotifyControl, BSTEventSource, AddEventSink, BSInputDeviceManager, remoteGamepadSource, BSScaleformManager, LoadMovie, GFxMovieView, GPtr, GFxValue, Invoke, IOManager, Functionfc7090, Functionfc70d0, TESObjectREFR, ControlMap, userEventSource, IMenu, uiMovie, menuFlags, depthPriority, kAssignCursorToRenderer, kCustomRendering, kAllowSaving, kRequiresUpdate, kAlwaysOpen, ScaleModeType, PlayerCharacter, GetSkills, Function78dc60, g_player3230778, HUDData, HUD_MESSAGE_TYPE, kUnk31, type, UIMessageQueue, AddMessage, InterfaceStrings, RefHandle, ActorValue, kHealth, kMagicka, kStamina, UI_MESSAGE_TYPE, kUpdate, CreateUIMessageData, hudData, hudMenu, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_invalidHandle219e55c: from bscore/AutoMemContext.h, bscore/BSTArray_73c7e0.h, bscore/BSTEventSink.h, bscore/BSTEventSource_771060.h, bsinput/BSInputDeviceManager_cf9840.h, bsscaleform/BSScaleformManager_1170310.h, bsscaleform/GFxMovieView_907130.h, bsscript/GameFunctions_35e390.h, skyrim/controls/ControlMap_cf1770.h, skyrim/interface/IMenu_99bbf0.h, skyrim/interface/SendHUDMessage_934f90.h, skyrim/interface/UIMessageQueue.h, skyrim_shared/refs/RefHandleCreator_17e640.h, skyrim_shared/actors/Character_6c6380.h, labelled there
// HUDObject, ClearRoot, HUDObject::view, HUDObject::root, HUDMeter, BSFixedString, setPctName, setBlinkingName, fadeOutName: from skyrim/interface/HUDMeter_937ba0.h, labelled there (names from CrashLogger PDB among them)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_73c7e0.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTEventSource_771060.h"
#include "bsinput/BSInputDeviceManager_cf9840.h"
#include "bsscaleform/BSScaleformManager_1170310.h"
#include "bsscaleform/GFxMovieView_907130.h"
#include "bsscript/GameFunctions_35e390.h"
#include "skyrim/controls/ControlMap_cf1770.h"
#include "skyrim/interface/HUDMeter_937ba0.h"
#include "skyrim/interface/IMenu_99bbf0.h"
#include "skyrim/interface/SendHUDMessage_934f90.h"
#include "skyrim_shared/actors/Character_6c6380.h"

struct BSRemoteGamepadEvent;
class UserEventEnabledEvent;

// guess: the bar of one value of the player.
class ActorValueMeter : public HUDMeter
{
public:
    ActorValueMeter(GPtr<GFxMovieView>& a_view, ActorValue a_value) :
        HUDMeter(a_view),
        actorValue(a_value)
    {}
    ~ActorValueMeter() override;  // 00

    ActorValue    actorValue;  // 48
};
static_assert(sizeof(ActorValueMeter) == 0x50, "ActorValueMeter size");

// guess: the bar that shows when the next shout is ready.
class ShoutMeter : public HUDMeter
{
public:
    explicit ShoutMeter(GPtr<GFxMovieView>& a_view) :
        HUDMeter(a_view),
        cooldown(0.0f)
    {}
    ~ShoutMeter() override;  // 00

    float         cooldown;  // 48
    std::uint32_t unk4C;     // 4C
};
static_assert(sizeof(ShoutMeter) == 0x50, "ShoutMeter size");

// guess: the name and health of the enemy.
class EnemyHealth : public HUDObject
{
public:
    explicit EnemyHealth(GPtr<GFxMovieView>& a_view) :
        unk28(g_invalidHandle219e55c),
        unk2C(0),
        unk30(0),
        unk34(0),
        unk80(false)
    {
        view = a_view;
    }
    ~EnemyHealth() override;  // 00

    RefHandle<TESObjectREFR> unk28;  // 28
    std::uint32_t            unk2C;  // 2C
    std::uint32_t            unk30;  // 30
    std::uint32_t            unk34;  // 34
    GFxValue                 unk38;  // 38
    GFxValue                 unk50;  // 50
    GFxValue                 unk68;  // 68
    bool                     unk80;  // 80
};
static_assert(sizeof(EnemyHealth) == 0x88, "EnemyHealth size");

class Compass : public HUDObject
{
public:
    explicit Compass(GPtr<GFxMovieView>& a_view) { view = a_view; }
    ~Compass() override;  // 00

    GFxValue unk28;  // 28
};
static_assert(sizeof(Compass) == 0x40, "Compass size");

// guess: the messages about quests, places and level progress.
class HUDNotifications : public HUDObject
{
public:
    struct Notification;

    explicit HUDNotifications(GPtr<GFxMovieView>& a_view) :
        time(0),
        levelPoints(0.0f)
    {
        view = a_view;
    }
    ~HUDNotifications() override;  // 00

    BSTArray<Notification> queue;        // 28
    GFxValue               questRoot;    // 40
    GFxValue               objectives;   // 58
    std::uint32_t          time;         // 70
    float                  levelPoints;  // 74
};
static_assert(sizeof(HUDNotifications) == 0x78, "HUDNotifications size");

// guess: the eye that tells whether somebody sees the player.
class StealthMeter : public HUDObject
{
public:
    explicit StealthMeter(GPtr<GFxMovieView>& a_view) :
        unk88(0),
        unk8C(0),
        unk90(0),
        unk91(0)
    {
        view = a_view;
        ClearRoot();
    }
    ~StealthMeter() override;  // 00

    GFxValue      stealthMeter;     // 28
    GFxValue      sneakAnim;        // 40
    GFxValue      sneakTextHolder;  // 58
    GFxValue      sneakText;        // 70
    std::uint32_t unk88;            // 88
    std::uint32_t unk8C;            // 8C
    std::uint8_t  unk90;            // 90
    std::uint8_t  unk91;            // 91
};
static_assert(sizeof(StealthMeter) == 0x98, "StealthMeter size");

// guess: the charge of the enchanted weapons in both hands.
class HUDChargeMeter : public HUDObject
{
public:
    explicit HUDChargeMeter(GPtr<GFxMovieView>& a_view)
    {
        view = a_view;
        unk28 = 100.0f;
        unk2C = 100.0f;
    }
    ~HUDChargeMeter() override;  // 00

    float unk28;  // 28
    float unk2C;  // 2C
};
static_assert(sizeof(HUDChargeMeter) == 0x30, "HUDChargeMeter size");

// guess: the markers that float above the goals of a quest.
class FloatingQuestMarker : public HUDObject
{
public:
    explicit FloatingQuestMarker(GPtr<GFxMovieView>& a_view)
    {
        view = a_view;
        ClearRoot();
    }
    ~FloatingQuestMarker() override;  // 00

    void Function939b00();  // callee at 0x939b00

    std::uint8_t    unk28[0x60];  // 28
    GFxValue        unk88;        // 88
    BSTArray<void*> unkA0;        // A0
};
static_assert(sizeof(FloatingQuestMarker) == 0xB8, "FloatingQuestMarker size");

// The head-up display with all its parts.
class HUDMenu : public IMenu, public BSTEventSink<UserEventEnabledEvent>, public BSTEventSink<BSRemoteGamepadEvent>
{
public:
    HUDMenu();  // compared: 0x932540
    ~HUDMenu() override;
    BSEventNotifyControl ProcessEvent(const UserEventEnabledEvent* a_event, BSTEventSource<UserEventEnabledEvent>* a_sender) override;
    BSEventNotifyControl ProcessEvent(const BSRemoteGamepadEvent* a_event, BSTEventSource<BSRemoteGamepadEvent>* a_sender) override;

    BSTArray<HUDObject*> objects;  // 40
    ActorValueMeter*     health;   // 58
    ActorValueMeter*     stamina;  // 60
    ActorValueMeter*     magicka;  // 68
    ShoutMeter*          shout;    // 70
    GFxValue             root;     // 78
    bool                 unk90;    // 90
};
static_assert(offsetof(HUDMenu, objects) == 0x40, "HUDMenu::objects offset");
static_assert(sizeof(HUDMenu) == 0x98, "HUDMenu size");

extern BSScaleformManager*   g_scaleformManager369b060;    // data at 0x369b060
extern IOManager*            g_ioManager331f570;           // data at 0x331f570
extern ControlMap*           g_controlMap31a5690;          // data at 0x31a5690
extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // data at 0x3204b30
extern void*                 g_marker32566c0;              // data at 0x32566c0

// The script functions that the meters call.
extern BSFixedString g_healthSetPct3256718;        // data at 0x3256718
extern BSFixedString g_magickaSetPct3256720;       // data at 0x3256720
extern BSFixedString g_staminaSetPct3256728;       // data at 0x3256728
extern BSFixedString g_shoutSetPct3256730;         // data at 0x3256730
extern BSFixedString g_shoutSetBlinking3256738;    // data at 0x3256738
extern BSFixedString g_magickaSetBlinking3256740;  // data at 0x3256740
extern BSFixedString g_staminaSetBlinking3256748;  // data at 0x3256748
extern BSFixedString g_staminaFadeOut3256750;      // data at 0x3256750

extern const char kText_1976990[];  // the name of the movie file (text not reproduced)
extern const char kText_1976998[];  // the script function that hands the parts their clips (text not reproduced)
