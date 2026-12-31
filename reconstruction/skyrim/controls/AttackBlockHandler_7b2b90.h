// Source exposure: mixed (community declarations; image RTTI; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// AttackBlockHandler, HeldStateHandler, PlayerInputHandler, InputEvent, IDEvent, Actor, Character, PlayerCharacter, PlayerControls: EXE_RTTI
// AttackBlockHandler::ProcessMotionGesture, MotionGestureEvent, PlayerControlsData, PlayerInputHandler::CanProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// HeldStateHandler::heldStateActive, HeldStateHandler::triggerReleaseEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::IsOnMount, Actor::IsBlocking, Actor::GetEquippedShield, Character::IsRangedAttackState, TESForm::GetEquippedItemTypeId: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::GetEquippedShield: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name carries an address suffix, left out here
// PlayerInputHandler::inputEventHandlingEnabled, InputEvent::device, InputEvent::eventType, InputEvent::next, IDEvent::userEvent, IDEvent::idCode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, UserEvents, UserEvents::leftAttack, UserEvents::rightAttack, UserEvents::dualAttack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::currentProcess, Actor::DrawWeaponMagicHands, ActorState2, ActorState2::weaponState, WEAPON_STATE, WEAPON_STATE::kDrawn, Actor::actorState1, Setting, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::singleton: STANDIN GUESS(low); the global pointer other merged units bind under this name
// ActorProcess, ActorProcess::GetEquippedLeftHand, ActorProcess::GetEquippedRightHand: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// AttackBlockHandler::string18, ::string20, ::string28, ::string30, ::string38, ::string40, ::string48, ::string50, ::unk58, ::string60: GUESS(low); named as in the merged unit skyrim/controls/AttackBlockHandler_7b19c0.h
// AttackBlockHandler::unk68, ::mountedGestureTick, ::shieldGestureTick, ::unk80, ::string88, ::unk90, ::leftEngageHeld1, ::leftEngageHeld2, ::rightEngageHeld1, ::rightEngageHeld2: GUESS(low)
// AttackBlockHandler::Function7b2320, AttackBlockHandler::Function7b3e20, ActorProcess::Function7206c0, PlayerCharacter::Function7513d0: GUESS(low)
// PlayerControls::RequestAction: GUESS(low); named as in the merged unit skyrim/controls/ReadyWeaponHandler_7b38d0.h
// MotionGestureEvent::field28, MotionGestureEvent::gesture, MotionGestureEvent::engaged, MotionGestureEvent::acceleration, kLeftGesture, kRightGesture: GUESS(low)
// IsMeleeItemType, IsTwoHandedItemType, IsRangedItemType, EquippedItemType, kNoItem, kHandToHand, kTwoHandSword, kTwoHandAxe, kBow, kCrossbow: GUESS(low)
// InputEvent::HasIDCode, InputEvent::QUserEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerAction, kActionLeftAttack, kActionLeftPowerAttack, kActionBlockStop, kActionRightAttack, kActionRightPowerAttack, kActionDualAttack, kActionDualPowerAttack, kActionDualRelease, kActionRightRelease, kActionMode: GUESS(low)
// Setting::settingValue, Setting::settingName, SettingValue, SettingValue::b, SettingValue::u, SettingValue::f, ActorState2::unk00, ActorState2::unk08: GUESS(low)
// Actor::unk000, Actor::unk0D0, Actor::GetProcess, PlayerInputHandler::unk09, UserEvents::unk00, IDEvent::unk24, PlayerControlsData::unk00: GUESS(low)
// g_engageButtonsSetting20b8938, g_dualSwingSetting20b8950, g_powerAttackByAccelSetting20b8968, g_powerAttackByInputSetting20b8980: GUESS(low)
// g_powerAttackAccelSetting20b8998, g_shieldTickBufferSetting20b89b0, g_mountedAttackBufferSetting20b89c8, g_userEvents32048d0, g_playerControls31a5698: GUESS(low)
// GetTickCount: OBSERVED; Windows timer import
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

class BSFixedString
{
public:
    ~BSFixedString();

    bool operator==(const BSFixedString& a_other) const { return data == a_other.data; }

    const char* data;
};

class InputEvent
{
public:
    virtual ~InputEvent() {}                              // 00
    virtual bool                 HasIDCode() const;       // 01
    virtual const BSFixedString& QUserEvent() const;      // 02

    // 08
    std::uint32_t device;
    std::uint32_t eventType;
    // 10
    InputEvent*   next;
};

class IDEvent : public InputEvent
{
public:
    // 18
    BSFixedString userEvent;
    // 20
    std::uint32_t idCode;
    std::uint32_t unk24;
};

// Which arm made the gesture.
enum : std::int32_t
{
    kLeftGesture = 2,
    kRightGesture = 3
};

class MotionGestureEvent : public IDEvent
{
public:
    MotionGestureEvent(const MotionGestureEvent& a_other);  // callee at 0xcfb230

    // 28
    std::uint32_t field28;
    std::int32_t  gesture;
    // 30
    bool          engaged;
    // 34
    float         acceleration;
};
static_assert(0x38 == sizeof(MotionGestureEvent), "a motion gesture event is 0x38 bytes");
static_assert(0x34 == offsetof(MotionGestureEvent, acceleration), "acceleration offset");

struct PlayerControlsData
{
    std::uint8_t unk00[0x30];
};

class Setting
{
public:
    virtual ~Setting();

    union SettingValue
    {
        bool          b;
        std::uint32_t u;
        float         f;
    };

    // 08
    SettingValue settingValue;
    const char*  settingName;
};

class INISettingCollection;

template <class Collection>
class SettingT : public Setting
{
};

// Controls INI settings of the motion gesture attacks (names not reproduced).
extern SettingT<INISettingCollection> g_engageButtonsSetting20b8938;
extern SettingT<INISettingCollection> g_dualSwingSetting20b8950;
extern SettingT<INISettingCollection> g_powerAttackByAccelSetting20b8968;
extern SettingT<INISettingCollection> g_powerAttackByInputSetting20b8980;
extern SettingT<INISettingCollection> g_powerAttackAccelSetting20b8998;
extern SettingT<INISettingCollection> g_shieldTickBufferSetting20b89b0;
extern SettingT<INISettingCollection> g_mountedAttackBufferSetting20b89c8;

class UserEvents
{
public:
    std::uint8_t  unk00[0x40];
    // 40
    BSFixedString leftAttack;
    BSFixedString rightAttack;
    // 50
    BSFixedString dualAttack;
};

extern UserEvents* g_userEvents32048d0;

// Actions the player controls queue.
enum PlayerAction : std::uint32_t
{
    kActionLeftAttack = 0x2D,
    kActionBlockStop = 0x2F,
    kActionRightAttack = 0x31,
    kActionRightRelease = 0x33,
    kActionDualAttack = 0x35,
    kActionDualRelease = 0x36,
    kActionLeftPowerAttack = 0x45,
    kActionRightPowerAttack = 0x46,
    kActionDualPowerAttack = 0x47
};
constexpr std::uint32_t kActionMode = 2;

class PlayerControls
{
public:
    void RequestAction(std::uint32_t a_action, std::uint32_t a_mode);  // callee at 0x7ae440
};

extern PlayerControls* g_playerControls31a5698;

class TESForm
{
public:
    static std::int16_t GetEquippedItemTypeId(TESForm* a_item);
};

// Equipped item types as GetEquippedItemTypeId reports them.
enum EquippedItemType : std::int32_t
{
    kNoItem = -1,
    kHandToHand = 0,
    kTwoHandSword = 5,
    kTwoHandAxe = 6,
    kBow = 7,
    kCrossbow = 12
};

// No item, bare hands or a one or two handed melee weapon.
inline bool IsMeleeItemType(std::int32_t a_type)
{
    return a_type >= kNoItem && a_type <= kTwoHandAxe;
}

// A two handed sword or axe.
inline bool IsTwoHandedItemType(std::int32_t a_type)
{
    return a_type == kTwoHandSword || a_type == kTwoHandAxe;
}

// A bow or a crossbow.
inline bool IsRangedItemType(std::int32_t a_type)
{
    return a_type == kBow || a_type == kCrossbow;
}

class ActorProcess
{
public:
    TESForm* GetEquippedLeftHand() const;
    TESForm* GetEquippedRightHand() const;
    void*    Function7206c0(bool a_left) const;
};

enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3
};

struct ActorState2
{
    std::uint32_t unk00 : 5;
    WEAPON_STATE  weaponState : 3;
    std::uint32_t unk08 : 24;
};

class Actor
{
public:
    virtual ~Actor();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C();
    virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2();
    virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    // A6
    virtual void DrawWeaponMagicHands(bool a_ready);

    ActorProcess* GetProcess() const { return currentProcess; }
    bool          IsOnMount() const;
    bool          IsBlocking();
    TESForm*      GetEquippedShield();

    std::uint8_t  unk000[0xC0];
    // C8
    std::uint32_t actorState1;
    ActorState2   actorState2;
    // D0
    std::uint8_t  unk0D0[0x28];
    // F8
    ActorProcess* currentProcess;
};
static_assert(0xCC == offsetof(Actor, actorState2), "second state word offset");
static_assert(0xF8 == offsetof(Actor, currentProcess), "process offset");

class Character : public Actor
{
public:
    bool IsRangedAttackState() const;
};

class PlayerCharacter : public Character
{
public:
    void Function7513d0();

    static PlayerCharacter* singleton;
};

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();
    virtual bool CanProcess(InputEvent* a_event) = 0;
    virtual void ProcessMotionGesture(MotionGestureEvent* a_event, PlayerControlsData* a_data);

    // 08
    bool         inputEventHandlingEnabled;
    std::uint8_t unk09[0x7];
};

class HeldStateHandler : public PlayerInputHandler
{
public:
    // 10
    bool          heldStateActive;
    bool          triggerReleaseEvent;
    std::uint8_t  unk12[0x6];
};

// The image RTTI declares the handler as a struct.
struct AttackBlockHandler : public HeldStateHandler
{
    void ProcessMotionGesture(MotionGestureEvent* a_event, PlayerControlsData* a_data) override;  // compared: 0x7b2b90

    // Starts a dual swing from a gesture (callee at 0x7b2320).
    void Function7b2320(MotionGestureEvent* a_event, MotionGestureEvent* a_copy);
    // Starts a left arm attack or block from a gesture (compared: 0x7b3e20).
    void Function7b3e20(MotionGestureEvent* a_event);

    // 18
    BSFixedString string18;
    BSFixedString string20;
    BSFixedString string28;
    BSFixedString string30;
    BSFixedString string38;
    BSFixedString string40;
    BSFixedString string48;
    BSFixedString string50;
    // 58
    std::uint64_t unk58;
    BSFixedString string60;
    // 68
    std::uint64_t unk68;
    // 70
    std::uint64_t mountedGestureTick;
    std::uint64_t shieldGestureTick;
    std::uint64_t unk80;
    // 88
    BSFixedString string88;
    std::uint8_t  unk90[0x2C];
    // BC
    bool          leftEngageHeld1;
    bool          leftEngageHeld2;
    bool          rightEngageHeld1;
    bool          rightEngageHeld2;
};
static_assert(0x78 == offsetof(AttackBlockHandler, shieldGestureTick), "shield tick offset");
static_assert(0xBC == offsetof(AttackBlockHandler, leftEngageHeld1), "engage flags offset");
static_assert(0xC0 == sizeof(AttackBlockHandler), "an attack and block handler is 0xC0 bytes");
