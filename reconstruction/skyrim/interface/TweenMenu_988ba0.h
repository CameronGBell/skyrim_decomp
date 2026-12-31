// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers: community headers and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; the argument list and value bodies of the included headers are adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FxResponseArgsBase and FxResponseArgs through skyrim/interface/FxDelegateArgs_988710.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h (MIT); the construction and destruction of GFxValue (ReleaseManagedValue) through skyrim/interface/GFxValue_9187f0.h, from src/RE/G/GFxValue.cpp of the same revision (MIT)
// TweenMenu: EXE_RTTI STANDIN; partial view with only what the function uses
// TweenMenu::Function988ba0, a_choice, TweenMenu::uiMovie, TweenMenu::model, TweenMenu::unk48, TweenMenu::unk4C, TweenChoice, kFirstCameraMode, kChoiceSkills, kChoiceMagic, kChoiceItems, kChoiceMap, TweenModel, TweenModel::entry, IsSettled, a_entry, kLoadedFadeSeconds, kFadeSeconds: GUESS(low)
// GFxMovieView, GFxMovieView::HandleEvent, GFxEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kShow, UI_MESSAGE_TYPE::kHide, UIMessageQueue, UIMessageQueue::AddMessage, IUIMessageData, RefHandle, TESObjectREFR, SendUIMessage, a_menuName, a_type, a_data, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// SendUIMessage::SendRefHandle, Function98dd00, a_fadingOut, a_blackFade, a_duration, a_arg4, a_delay: GUESS(low); as the merged units name them
// UIBlurManager, UIBlurManager::DecrementBlurCount: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// PlayerCamera::Function8f9a00, PlayerCamera::Function8fb210, PlayerCamera::Function8f99c0, a_mode, Object32113e8, Object32113e8::Invoke, a_arg1, g_playerHandle3230774, g_uiBlurManager3230018, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_playerCamera31a5478, g_menuControls31dfd78, g_object32113e8, g_event20bbab0, g_name1981988, g_name1848da8: GUESS(low); names of merged units where they have one
// MenuControls, MenuControls::SetKeyRepeatRates: from skyrim/interface/MenuControls_95f710.h; InterfaceStrings, inventoryMenu, magicMenu, statsMenu, tweenMenu, mapMenu: from skyrim/interface/InterfaceStrings_660a60.h; BSResource::EntryBase: from bssystem/EntryBase_721a90.h; FxResponseArgs, Function117a9d0: from skyrim/interface/FxDelegateArgs_988710.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/EntryBase_721a90.h"
#include "skyrim/interface/FxDelegateArgs_988710.h"
#include "skyrim/interface/InterfaceStrings_660a60.h"
#include "skyrim/interface/MenuControls_95f710.h"

class GFxEvent;

// The movie of a menu. The slots before the one used here are only named by number.
class GFxMovieView
{
public:
    virtual ~GFxMovieView();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual std::uint32_t HandleEvent(const GFxEvent& a_event);  // 2D
};

enum class UI_MESSAGE_TYPE : std::int32_t
{
    kShow = 1,
    kHide = 3
};

class IUIMessageData;

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

class TESObjectREFR;

// A handle for objects of one type.
template <class T>
class RefHandle
{
public:
    std::uint32_t handle;  // 00
};

class SendUIMessage
{
public:
    static void SendRefHandle(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, const RefHandle<TESObjectREFR>& a_ref);  // callee at 0x98df90
};

class UIBlurManager
{
public:
    void DecrementBlurCount();  // callee at 0x98caa0
};

class PlayerCamera
{
public:
    void Function8f9a00();                  // callee at 0x8f9a00
    void Function8fb210();                     // callee at 0x8fb210
    void Function8f99c0(std::uint32_t a_mode);  // callee at 0x8f99c0
};

// The object at 0x32113e8; the function called on it is empty in this build.
class Object32113e8
{
public:
    void Invoke(std::int32_t a_arg1);  // callee at 0xa66fe0; main compares it as an empty function without parameters
};

// A model that is loaded in the background.
struct TweenModel
{
    BSResource::EntryBase* entry;  // 00
};

// The four entries of the menu, as its movie numbers them.
enum TweenChoice : std::uint32_t
{
    kChoiceSkills = 1,
    kChoiceMagic = 2,
    kChoiceItems = 3,
    kChoiceMap = 4
};

// What is added to the choice for the camera.
constexpr std::uint32_t kFirstCameraMode = 4;

constexpr float kLoadedFadeSeconds = 0.5f;
constexpr float kFadeSeconds = 1.0f;

// Whether the model has finished loading, with or without success.
inline bool IsSettled(const BSResource::EntryBase* a_entry)
{
    if (!a_entry) {
        return false;
    }
    const std::uint32_t state = a_entry->Ctrl & BSResource::EntryBase::kStateMask;
    return state == BSResource::EntryBase::kStateLoaded || state == BSResource::EntryBase::kStateFailed;
}

// The menu that leads to the skills, the items, the magic and the map.
class TweenMenu
{
public:
    void Function988ba0(std::uint32_t a_choice);  // compared: 0x988ba0

    virtual ~TweenMenu();  // 00

    std::uint64_t unk08;       // 08
    GFxMovieView* uiMovie;     // 10
    std::uint64_t unk18[3];    // 18
    TweenModel*   model;       // 30
    std::uint64_t unk38[2];    // 38
    float         unk48;       // 48
    float         unk4C;       // 4C
};
static_assert(offsetof(TweenMenu, model) == 0x30, "TweenMenu::model offset");
static_assert(sizeof(TweenMenu) == 0x50, "TweenMenu size");

void Function98dd00(bool a_fadingOut, bool a_blackFade, float a_duration, bool a_arg4, float a_delay);  // callee at 0x98dd00

extern const RefHandle<TESObjectREFR> g_playerHandle3230774;      // data at 0x3230774
extern UIBlurManager*                 g_uiBlurManager3230018;     // data at 0x3230018
extern UIMessageQueue*                g_uiMessageQueue21a05c0;    // data at 0x21a05c0
extern InterfaceStrings*              g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern PlayerCamera*                  g_playerCamera31a5478;      // data at 0x31a5478
extern MenuControls*                  g_menuControls31dfd78;      // data at 0x31dfd78
extern Object32113e8*                 g_object32113e8;            // data at 0x32113e8
extern const GFxEvent                 g_event20bbab0;             // data at 0x20bbab0
extern const char                     g_name1981988[];            // data at 0x1981988
extern const char                     g_name1848da8[];            // data at 0x1848da8
