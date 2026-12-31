// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the merged headers included below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Main, Main::ProcessEvent, BSGamerProfileEvent, Main::quitGame, Main::resetGame, Main::fullReset, Main::gameActive: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSUIMessageData, BSUIMessageData::str, BSUIMessageData::fixedStr, BSUIMessageData::data, BSUIMessageData::Data, IUIMessageData, InterfaceStrings, InterfaceStrings::bsUIMessageData, InterfaceStrings::mainMenu, InterfaceStrings::userSettingsLoaded, UIMessageQueue, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kUpdate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESDataHandler, TESDataHandler::formArrays, TESDataHandler::objectList, TESDataHandler::regionList, UserEvents, UserEvents::move, BSAudioManager, BSAudioManager::GetSingleton, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSAudioManager::QInitialized, BSAudioManager::masterVolume, BSAudioManager::frontQueue, BSAudioManager::backQueue, BSAudioManager::asyncReadPriorityThreshold, ControlMap, ControlMap::CanRemapEventToKeyAnyDevice, MessageDataFactoryManager, CreateMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager::NotifyVolumeChanged, MessageDataFactoryManager::Create, PlayerCharacter::Function754640, Owner1257f90, Owner1257f90::Function1257f90, Leafa66aa0, Leafa66aa0::Invoke: GUESS(low); the names the merged units of those callees use
// BSGamerProfileEvent::GetEventType, BSGamerProfileEvent::GetEventState: GUESS(low); as in the merged bscore/BSTEventSink_BGSGamerProfileEvent__9a7a90.h
// BSGamerProfileEvent::GetEventResult, BSGamerProfileEvent::eventType, BSGamerProfileEvent::eventResult, BSGamerProfileEvent::eventState, GetMasterVolumeSetting, Functioncee6e0, kSoundCategoryFormType, kGamepadDevice, kDefaultThumbstickKey: GUESS(low)
// Main::unk014, TESDataHandler::unk000, TESDataHandler::unkD08, InterfaceStrings::unk000, InterfaceStrings::unk050, InterfaceStrings::unk0B0, UserEvents::unk000, UserEvents::unk030, BSAudioManager::unknown008, BSAudioManager::unknown178: GUESS(low)
// g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_controlMap31a5690, g_userEvents32048d0: GUESS(low); the names merged units give these globals
// g_prefSetting20b7270, g_prefSetting20b83b0, g_prefSetting20ccd48, g_setting20bc710, g_prefSetting20d8fa8, g_setting20ae670, g_setting20ae688, g_setting20abc70, g_dofBlurMultiplier34364e4, g_leaf32113e8, g_owner31e0138: GUESS(low)
// a_event, a_eventSource, a_menuName, a_type, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_kind, a_message, a_callback, a_userData, a_priority, a_flags, a_button, a_button2, a_enabled, a_eventName, a_deviceType, a_key, a_level: GUESS(low)
// TESFullName, TESFullName::fullName, BGSSoundCategory, BGSSoundCategory::flags, BGSSoundCategory::parentCategory, BGSSoundCategory::unk48, BGSSoundCategory::attenuation, BGSSoundCategory::staticMult, BGSSoundCategory::defaultMenuValue, BGSSoundCategory::volumeMult, BGSSoundCategory::frequencyMult, BSISoundCategory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSSoundCategory::Function3297b0, BGSSoundCategory::unknown3C: GUESS(low)
// TESForm, BaseFormComponent: from declarations/TESForm.h, labelled there
// BSTArray: from bscore/BSTArray_675110.h; Setting, SettingT, INIPrefSettingCollection, INISettingCollection: from bsmain/SettingT.h; BSFixedString, BSFixedString::Copy: from bscore/BSFixedString.h; BSEventNotifyControl: from bscore/BSEventNotifyControl.h; BSTEventSink, BSTEventSource: from declarations/BSTEventSink.h; each labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSEventNotifyControl.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_675110.h"
#include "bsmain/SettingT.h"
#include "declarations/TESForm.h"

class GameSettingCollection;

// The display name part of a form.
class TESFullName : public BaseFormComponent
{
public:
    // 08
    BSFixedString fullName;
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The volume interface of a sound category; its virtual functions are not used here.
class BSISoundCategory
{
public:
    virtual ~BSISoundCategory();  // 00
};

// A sound category form.
class BGSSoundCategory : public TESForm, public TESFullName, public BSISoundCategory
{
public:
    // Applies the category's saved menu volume.
    void Function3297b0();  // callee at 0x3297b0

    // 38
    std::uint32_t flags;
    // 3C
    std::uint32_t unknown3C;
    // 40
    BGSSoundCategory* parentCategory;
    // 48
    std::uint16_t unk48;
    // 4A
    std::uint16_t attenuation;
    // 4C
    std::uint16_t staticMult;
    // 4E
    std::uint16_t defaultMenuValue;
    // 50
    float volumeMult;
    // 54
    float frequencyMult;
};
static_assert(sizeof(BGSSoundCategory) == 0x58, "BGSSoundCategory size");
struct PositionPlayerEvent;
class BSString;

// A change of the signed-in profile or of its saved settings. The accessors are out of line in the image.
struct BSGamerProfileEvent
{
    std::uint16_t GetEventType() const;    // callee at 0xcfac70
    std::uint16_t GetEventState() const;   // callee at 0xcfac60
    std::uint16_t GetEventResult() const;  // callee at 0xcfac50

    std::uint16_t eventType;    // 00
    std::uint16_t eventResult;  // 02
    std::uint16_t eventState;   // 04
};
static_assert(offsetof(BSGamerProfileEvent, eventState) == 0x04, "BSGamerProfileEvent::eventState offset");

// What a message asks its menu to do.
enum class UI_MESSAGE_TYPE : std::int32_t
{
    kUpdate = 0
};

// The base of the payloads a message carries.
class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint16_t unk08;     // 08
    std::uint8_t  unk0A[6];  // 0A
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

// A payload with a text, a pooled name and one plain value.
class BSUIMessageData : public IUIMessageData
{
public:
    union Data
    {
        bool  b;
        float f;
        void* p;
    };

    ~BSUIMessageData() override;  // 00

    BSString*     str;       // 10
    BSFixedString fixedStr;  // 18
    Data          data;      // 20
};
static_assert(offsetof(BSUIMessageData, fixedStr) == 0x18, "BSUIMessageData::fixedStr offset");
static_assert(sizeof(BSUIMessageData) == 0x28, "BSUIMessageData size");

// Makes payloads by name on the heap.
class MessageDataFactoryManager
{
public:
    static IUIMessageData* Create(const BSFixedString& a_kind);  // callee at 0x62e6a0
};

// The names the interface looks payloads, menus and notices up by; those between the named ones are left out.
class InterfaceStrings
{
public:
    std::uint8_t  unk000[0x48];        // 000
    BSFixedString bsUIMessageData;     // 048
    std::uint8_t  unk050[0x58];        // 050
    BSFixedString mainMenu;            // 0A8
    std::uint8_t  unk0B0[0x1B0];       // 0B0
    BSFixedString userSettingsLoaded;  // 260
};
static_assert(offsetof(InterfaceStrings, mainMenu) == 0xA8, "InterfaceStrings::mainMenu offset");
static_assert(offsetof(InterfaceStrings, userSettingsLoaded) == 0x260, "InterfaceStrings::userSettingsLoaded offset");

// The queue of messages to menus; only the call is used here.
class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

extern UIMessageQueue*   g_uiMessageQueue21a05c0;
extern InterfaceStrings* g_interfaceStrings21a05c8;

// Shows a message box with up to two buttons.
void CreateMessage(const char* a_message, void* a_callback, void* a_userData, std::uint32_t a_priority,
    std::uint32_t a_flags, const char* a_button, const char* a_button2);  // callee at 0x9625f0

// The player; only the call is used here.
class PlayerCharacter
{
public:
    static PlayerCharacter* singleton;

    // Takes the difficulty level from the settings.
    void Function754640(std::int32_t a_level);  // callee at 0x754640
};

// The form type index of sound categories in the data handler's form lists.
constexpr std::uint32_t kSoundCategoryFormType = 0x82;

// The loaded forms; only the per-type form lists are used here.
class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    std::uint64_t      unk000;            // 000
    void*              objectList;        // 008
    BSTArray<TESForm*> formArrays[0x8A];  // 010
    void*              regionList;        // D00
    std::uint8_t       unkD08[0xB8];      // D08
};
static_assert(offsetof(TESDataHandler, formArrays) == 0x10, "TESDataHandler::formArrays offset");
static_assert(offsetof(TESDataHandler, regionList) == 0xD00, "TESDataHandler::regionList offset");
static_assert(0xDC0 == sizeof(TESDataHandler), "the data handler spans 0xDC0 bytes");

// The audio system; only the master volume and its notice are used here.
class BSAudioManager
{
public:
    static bool            QInitialized();  // callee at 0xcca630
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    void NotifyVolumeChanged();  // callee at 0xcd0db0

    // 000
    std::uint32_t frontQueue;
    // 004
    std::uint32_t backQueue;
    // 008
    std::uint8_t  unknown008[0x168];
    // 170
    float         masterVolume;
    // 174
    std::uint32_t asyncReadPriorityThreshold;
    // 178
    std::uint8_t  unknown178[0x18];
};
static_assert(offsetof(BSAudioManager, masterVolume) == 0x170, "BSAudioManager::masterVolume offset");
static_assert(sizeof(BSAudioManager) == 0x190, "BSAudioManager size");

// The setting the audio menu keeps the master volume in.
SettingT<INIPrefSettingCollection>* GetMasterVolumeSetting();  // callee at 0x5e9f60

// Turns gamepad rumble on or off.
void Functioncee6e0(bool a_enabled);  // callee at 0xcee6e0

// The names of the input events; only the movement event is used here.
struct UserEvents
{
    std::uint8_t  unk000[0x28];   // 000
    BSFixedString move;           // 028
    std::uint8_t  unk030[0x310];  // 030
};
static_assert(offsetof(UserEvents, move) == 0x28, "UserEvents::move offset");
static_assert(sizeof(UserEvents) == 0x340, "UserEvents size");

// The key bindings; only the call is used here.
class ControlMap
{
public:
    bool CanRemapEventToKeyAnyDevice(const BSFixedString& a_eventName, std::uint32_t a_deviceType, std::uint32_t a_key);  // callee at 0xceee40
};

// The gamepad device and the key index the movement thumbstick is bound to by default.
constexpr std::uint32_t kGamepadDevice = 2;
constexpr std::uint32_t kDefaultThumbstickKey = 12;

extern ControlMap* g_controlMap31a5690;
extern UserEvents* g_userEvents32048d0;

// Unknown receivers of two calls; their layouts are not used here.
class Leafa66aa0
{
public:
    void Invoke();  // callee at 0xa66aa0
};

class Owner1257f90
{
public:
    void Function1257f90();  // callee at 0x1257f90
};

extern Leafa66aa0*   g_leaf32113e8;
extern Owner1257f90* g_owner31e0138;

// Settings read here (the objects are defined in the image).
extern SettingT<INIPrefSettingCollection> g_prefSetting20b7270;
extern SettingT<INIPrefSettingCollection> g_prefSetting20b83b0;
extern SettingT<INIPrefSettingCollection> g_prefSetting20ccd48;
extern SettingT<INISettingCollection>     g_setting20bc710;
extern SettingT<INIPrefSettingCollection> g_prefSetting20d8fa8;
extern SettingT<GameSettingCollection>    g_setting20ae670;
extern SettingT<GameSettingCollection>    g_setting20ae688;
extern SettingT<GameSettingCollection>    g_setting20abc70;

extern float g_dofBlurMultiplier34364e4;

// The application object; it hears player-position and profile events.
class Main :
    public BSTEventSink<PositionPlayerEvent>,  // 00
    public BSTEventSink<BSGamerProfileEvent>   // 08
{
public:
    ~Main() override;
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BSGamerProfileEvent* a_event, BSTEventSource<BSGamerProfileEvent>* a_eventSource) override;  // compared: 0x65cdf0

    bool         quitGame;       // 010
    bool         resetGame;      // 011
    bool         fullReset;      // 012
    bool         gameActive;     // 013
    std::uint8_t unk014[0x25C];  // 014
};
static_assert(sizeof(Main) == 0x270, "Main size");
