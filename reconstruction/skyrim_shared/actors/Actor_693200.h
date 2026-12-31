// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; merged units; Fallout 4 sibling declarations for names).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; the class views follow the merged headers skyrim_shared/actors/Actor_675110.h and bsscript/Actor_675110.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::IsEssential, from IsEssential in the merged skyrim_shared/actors/Actor_676140.cpp; the constructors and the destructor of BGSActionData and TESActionData and BGSDefaultObjectManager::GetObject, from the merged bsscript/Actor_675110.h
// Community source: BGSDefaultObjectManager::GetObject resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT) and powerof3/CommonLibSSE@654e55f include/RE/B/BGSDefaultObjectManager.h:476 (GPL-3.0); found by the origin check, the body here comes from the merged bsscript/Actor_675110.h and nothing was adapted from those files
// BSTEventSink, Actor, TESObjectREFR, MagicTarget, ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSFaceGenAnimationData, BGSKeyword: STANDIN EXE_RTTI; partial views
// TESNPC, TESClass, TESPackage, PlayerCamera, ControlMap, BSAudioManager, TaskQueueInterface, InventoryChanges, ExtraDataList, BSSoundHandle, NiAVObject, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the code uses is declared
// BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::data, ExtraDataList::presence: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24); the PDB has the same class; declared in the included bscore/BSSpinLock.h
// BSTArray::data, BSTArray::capacity, BSTArray::size, BSTEventSource::sinks, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::lock, BSTEventSource::notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::SetLifeState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the actor function that changes the life state, matched by behaviour
// ACTOR_LIFE_STATE, kAlive, kDying, kDead, kUnconcious, kReanimate, kRecycle, kRestrained, kEssentialDown, kBleedout: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState1, movingBack, movingForward, movingRight, movingLeft, unk04, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kEssentialBit, kProtectedBit: GUESS(low); after the enumerators kEssential and kProtected of Actor::BOOL_FLAGS in CommonLibSSE-NG (MIT)
// ActorState::GetLifeState, Actor::IsEssential, Actor::GetCurrentPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::SetLifeState, a_includeProtected, ActorState1::unk13, IsDown: GUESS(low)
// GetFaceGenAnimationData, Get3D2, IsInCombat, extraList, boolBits, boolFlags, currentProcess, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::objectReference: GUESS(low); after OBJ_REFR::objectReference in CommonLibSSE-NG (MIT)
// kLifeStateChange: GUESS(low); after ChangeFlags::kLifeState in CommonLibSSE-NG (MIT)
// StopMovement, IsCombatTarget, ExtraDataList::GetInventoryChanges, BSSoundHandle::Stop, IsTaskPoolRequired, ShowNotification991a30, StoreControls, LoadStoredControls, ToggleControls: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix is ours
// ActorProcess, ActorProcess::GetFadeState, ActorProcess::FadeIn, GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// ActorProcess::package, ActorProcess::processLevel, kHighProcess: GUESS(low); after AIProcess in CommonLibSSE-NG (MIT)
// FADE_STATE, kNormal, kIn, kOut, kTeleportIn, kTeleportOut, kOutDisable, kOutDelete: CRASHLOGGER_PDB(59818@2026.10.24)
// npcClass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESClass::bleedoutDefault: GUESS(low); after CLASS_DATA::bleedoutDefault in CommonLibSSE-NG (MIT)
// ActorValueOwner::Function41dc50: GUESS(low); the health at which the actor goes down, from the base object, its class or the permanent health
// Function6e96a0, Function727f00, Function6cf3c0, Function668de0, Function4973d0, Function4973e0, Function8f9e40, Functioncc9dd0: GUESS(low); the names the merged units of these addresses give
// Function424410, Function68c110, Function164a90, Function233e70: GUESS(low)
// SetCreatureAwakeSound: GUESS(low); as in the merged skyrim_shared/extradata/ExtraDataList_160da0.h
// StopMovingSoundOnTarget: GUESS(low); as in the merged bsaudio/BSAudioManager_ccb540.h
// PlayerCamera::StopBleedoutMode, abWasKnockDown: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSoundHandle::soundID, assumeSuccess, state, kInvalidID, GetSingleton, CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource, SendEvent, ScriptEventSourceHolder, TESEnterBleedoutEvent, TESEnterBleedoutEvent::actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptEventSourceHolder::enterBleedoutSource: GUESS(low)
// BGSAction, BGSDefaultObjectManager, GetObject, objects, objectInit, DEFAULT_OBJECT, kActionBleedoutStart, kActionBleedoutStop: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput, ActionInput::source, ActionInput::target, ActionInput::action, ActionOutput, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, BGSActionData, BGSActionData::flags, TESActionData, Process: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::priority: CRASHLOGGER_PDB(59818@2026.10.24)
// Setting, Setting::Data, Setting::data, Setting::name, Unk_01: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UEFlag, kActivate, kPOVSwitch, kJumping: GUESS(low); after UserEvents::USER_EVENT_FLAG in CommonLibSSE-NG (MIT)
// g_essentialNoDamageSetting, g_bleedoutRateSetting, g_essentialDeathTimeSetting, g_bleedingOutMessageSetting: GUESS(low); role names for the settings read by SetLifeState
// g_actor31df300, g_player3230778, g_taskQueue3242650, g_playerCamera31a5478, g_controlMap31a5690: GUESS(low); the names merged units give these globals
// SlotNN, unkNN, kObjectCount, the other parameters: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::AddChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_675110.h"
#include "skyrim_shared/refs/BSPointerHandle_2e7400.h"
#include "../../bscore/BSSpinLock.h"
#include "../forms/TESForm.h"

class Actor;
class NiAVObject;
class TESObjectREFR;
struct BSAnimationGraphEvent;
struct BSTransformDeltaEvent;
struct bhkCharacterMoveFinishEvent;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Partial view: only the destructor and the one function of every sink.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();      // 00
    virtual void ProcessEvent();  // 01
};

// Whether an actor lives, and if not quite, how.
enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kAlive = 0,
    kDying = 1,
    kDead = 2,
    kUnconcious = 3,
    kReanimate = 4,
    kRecycle = 5,
    kRestrained = 6,
    kEssentialDown = 7,
    kBleedout = 8
};

// Whether the actor lies on the ground but may get up again.
inline bool IsDown(ACTOR_LIFE_STATE a_state)
{
    return a_state == ACTOR_LIFE_STATE::kEssentialDown || a_state == ACTOR_LIFE_STATE::kBleedout;
}

// One named value of the game's settings files.
class Setting
{
public:
    union Data
    {
        bool        b;
        float       f;
        const char* s;
    };

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

class BSFaceGenAnimationData
{
public:
    void Function424410(bool a_set, bool a_now);  // callee at 0x424410
};

class BSSoundHandle
{
public:
    static constexpr std::uint32_t kInvalidID = 0xFFFFFFFF;

    // A handle that holds no sound yet.
    BSSoundHandle() : soundID(kInvalidID), assumeSuccess(false), state(0) {}

    bool Stop();            // callee at 0xcc96a0
    bool Functioncc9dd0();  // callee at 0xcc9dd0; gives the sound back and empties the handle

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    void StopMovingSoundOnTarget(NiAVObject* a_node, float a_value, std::uint32_t a_extra);  // callee at 0xcccaf0
};

class InventoryChanges
{
public:
    void Function233e70(Actor* a_owner);  // callee at 0x233e70, which does nothing in this build
};

class ExtraDataList
{
public:
    void              SetCreatureAwakeSound(const BSSoundHandle& a_handle);  // callee at 0x160ee0
    void              Function164a90(BSSoundHandle* a_out);                  // callee at 0x164a90; the counterpart of SetCreatureAwakeSound
    InventoryChanges* GetInventoryChanges();                                 // callee at 0x164c20

    void*         unk00;     // 00; BaseExtraList vtable
    void*         data;      // 08
    void*         presence;  // 10
    std::uint32_t unk18;     // 18; BSReadWriteLock writer thread
    std::uint32_t unk1C;     // 1C; BSReadWriteLock lock count
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESPackage
{
public:
    bool Function4973d0() const;          // callee at 0x4973d0
    void Function4973e0(bool a_enabled);  // callee at 0x4973e0
};

enum class FADE_STATE : std::uint32_t
{
    kNormal = 0,
    kIn = 1,
    kOut = 2,
    kTeleportIn = 3,
    kTeleportOut = 4,
    kOutDisable = 5,
    kOutDelete = 6
};

class ActorProcess
{
public:
    static constexpr std::uint8_t kHighProcess = 0;  // the process level of the actors close to the player

    FADE_STATE GetFadeState() const;                     // callee at 0x6fe000
    void       FadeIn(Actor* a_actor, bool a_teleport);  // callee at 0x6fe050
    void       Function6e96a0(float a_time);          // callee at 0x6e96a0
    void       Function727f00(bool a_value);          // callee at 0x727f00

    std::uint64_t unk000[4];     // 000
    TESPackage*   package;       // 020
    std::uint8_t  unk028[0x10F]; // 028
    std::uint8_t  processLevel;  // 137
};
static_assert(offsetof(ActorProcess, package) == 0x20, "ActorProcess::package offset");
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");

// Partial view, up to the default bleedout health of its members.
class TESClass : public TESForm
{
public:
    std::uint64_t unk20[9];         // 20
    float         bleedoutDefault;  // 68
};
static_assert(offsetof(TESClass, bleedoutDefault) == 0x68, "TESClass::bleedoutDefault offset");

// Partial view: the base classes after the form are part of unk020.
class TESNPC : public TESForm
{
public:
    std::uint64_t unk020[52];  // 020
    TESClass*     npcClass;    // 1C0
};
static_assert(offsetof(TESNPC, npcClass) == 0x1C0, "TESNPC::npcClass offset");

// A placed reference.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D();
    virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D();
    virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75();
    virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F();
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89();
    virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93();
    virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D();
    virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    TESNPC*       objectReference;  // 40; the base object, which is an NPC for every actor
    std::uint64_t unk48[5];         // 48
    ExtraDataList extraList;        // 70
    std::uint64_t unk90[2];         // 90
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: of the virtual functions only the destructor is declared.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: of the virtual functions only the destructor is declared.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00

    float Function41dc50(const TESNPC* a_base, const TESClass* a_class) const;  // callee at 0x41dc50
};

// Partial view: only the destructor is declared.
struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

struct IMovementState : public IMovementInterface
{
};

struct ActorState1
{
    std::uint32_t    movingBack : 1;        // 0:00
    std::uint32_t    movingForward : 1;     // 0:01
    std::uint32_t    movingRight : 1;       // 0:02
    std::uint32_t    movingLeft : 1;        // 0:03
    std::uint32_t    unk04 : 2;             // 0:04
    std::uint32_t    walking : 1;           // 0:06
    std::uint32_t    running : 1;           // 0:07
    std::uint32_t    sprinting : 1;         // 0:08
    std::uint32_t    sneaking : 1;          // 0:09
    std::uint32_t    swimming : 1;          // 0:10
    std::uint32_t    unk13 : 3;             // 0:11
    std::uint32_t    sitSleepState : 4;     // 0:14
    std::uint32_t    flyState : 3;          // 0:18
    ACTOR_LIFE_STATE lifeState : 4;         // 0:21
    std::uint32_t    knockState : 3;        // 0:25
    std::uint32_t    meleeAttackState : 4;  // 0:28
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

// Partial view: of the virtual functions only the destructor is declared.
class ActorState : public IMovementState
{
public:
    void             SetLifeState(ACTOR_LIFE_STATE a_state) { actorState1.lifeState = a_state; }
    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }

    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: only the destructor is declared.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view: the members after boolFlags are not declared.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    static constexpr std::uint32_t kLifeStateChange = 1u << 10;  // marks the life state as something to save
    static constexpr std::uint32_t kEssentialBit = 18;           // a bit number in boolFlags
    static constexpr std::uint32_t kProtectedBit = 19;           // a bit number in boolFlags

    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6();
    virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB();
    virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0();
    virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA();
    virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4();
    virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE();
    virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3();
    virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8();
    virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD();
    virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();
    virtual bool IsInCombat() const;  // E3

    // Whether the actor cannot be killed; with a_includeProtected, being safe from all but the player counts as well.
    bool IsEssential(bool a_includeProtected) const
    {
        const bool essential = ((boolFlags >> kEssentialBit) & 1) != 0;
        if (essential || !a_includeProtected) {
            return essential;
        }
        return ((boolFlags >> kProtectedBit) & 1) != 0;
    }

    // What the actor is about to do, or null.
    TESPackage* GetCurrentPackage() const { return currentProcess ? currentProcess->package : nullptr; }

    void SetLifeState(ACTOR_LIFE_STATE a_state);                       // compared: 0x693200
    bool Function68c110(TESObjectREFR* a_target, std::int8_t a_flag);  // callee at 0x68c110; guess: whether the actor would attack the target
    void StopMovement();                                               // callee at 0x6a61f0
    bool IsCombatTarget(Actor* a_target);                              // callee at 0x6c9f60
    void Function6cf3c0(float a_time);                                 // callee at 0x6cf3c0

    std::uint32_t boolBits;        // 0E8
    std::uint32_t unk0EC[3];       // 0EC
    ActorProcess* currentProcess;  // 0F8
    std::uint32_t unk100[65];      // 100
    std::uint32_t boolFlags;       // 204
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

class BGSKeyword : public TESForm
{
};

class BGSAction : public BGSKeyword
{
};

// Numbers of the default objects that name the actions.
enum DEFAULT_OBJECT
{
    kActionBleedoutStart = 77,
    kActionBleedoutStop = 78
};

// The forms the game looks up by a fixed number.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::uint32_t kObjectCount = 372;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // The form with the given number, or null when it was never set.
    TESForm* GetObject(DEFAULT_OBJECT a_object) { return objectInit[a_object] ? objects[a_object] : nullptr; }

    TESForm* objects[kObjectCount];     // 020
    bool     objectInit[kObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "objectInit offset");

class ActionInput
{
public:
    ActionInput(std::uint32_t a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();                                                                                        // 00, callee at 0x1f3900
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();

    TESObjectREFR* source;    // 08
    TESObjectREFR* target;    // 10
    BGSAction*     action;    // 18
    std::uint32_t  priority;  // 20
    std::uint32_t  unk24;     // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    std::uint32_t unk14;            // 14
    void*         sequence;         // 18
    const void*   animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(std::uint32_t a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {}
    // Nothing of its own to release; the bases clean up.
    ~BGSActionData() override {}
    virtual void Slot04();
    virtual bool Process();  // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Builds the action record through its base.
    TESActionData(std::uint32_t a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};

template <class T>
struct BSTArray
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x6bfff0 for TESEnterBleedoutEvent

    BSTArray<void*> sinks;               // 00
    BSTArray<void*> pendingRegisters;    // 18
    BSTArray<void*> pendingUnregisters;  // 30
    BSSpinLock      lock;                // 48
    bool            notifying;           // 50
    std::uint8_t    unk51;               // 51
    std::uint16_t   unk52;               // 52
    std::uint32_t   unk54;               // 54
};
static_assert(sizeof(BSTEventSource<void*>) == 0x58, "BSTEventSource size");

// Tells scripts that somebody went down.
struct TESEnterBleedoutEvent
{
    NiPointer<TESObjectREFR> actor;  // 00
};

// Partial view: the event sources before the one used here are unk000.
class ScriptEventSourceHolder
{
public:
    std::uint64_t                         unk000[132];          // 000
    BSTEventSource<TESEnterBleedoutEvent> enterBleedoutSource;  // 420
};
static_assert(offsetof(ScriptEventSourceHolder, enterBleedoutSource) == 0x420, "enterBleedoutSource offset");

class TaskQueueInterface
{
public:
    void Function668de0(TESObjectREFR* a_target);  // callee at 0x668de0
};

class PlayerCamera
{
public:
    void Function8f9e40();                       // callee at 0x8f9e40; starts the view of a player who is down
    void StopBleedoutMode(bool abWasKnockDown);  // callee at 0x8f9eb0
};

// Groups of controls that can be switched off.
enum UEFlag : std::uint32_t
{
    kActivate = 1 << 2,
    kPOVSwitch = 1 << 5,
    kJumping = 1 << 10
};

class ControlMap
{
public:
    void ToggleControls(std::uint32_t a_flags, bool a_enable, bool a_arg3);  // callee at 0xcefaa0
    void StoreControls();                                                    // callee at 0xcefb30
    void LoadStoredControls();                                               // callee at 0xcefb50
};

extern Setting             g_essentialNoDamageSetting;   // rva: 0x20b71e0
extern Setting             g_bleedoutRateSetting;        // rva: 0x20a13b8
extern Setting             g_essentialDeathTimeSetting;  // rva: 0x20a9a98
extern Setting             g_bleedingOutMessageSetting;  // rva: 0x20aecd0
extern Actor*              g_actor31df300;          // rva: 0x31df300, the player's actor
extern Actor*              g_player3230778;         // rva: 0x3230778, the player's character
extern TaskQueueInterface* g_taskQueue3242650;      // rva: 0x3242650
extern PlayerCamera*       g_playerCamera31a5478;   // rva: 0x31a5478
extern ControlMap*         g_controlMap31a5690;     // rva: 0x31a5690

ScriptEventSourceHolder* GetScriptEventSourceHolder();                                              // callee at 0x1da8f0
bool                     IsTaskPoolRequired();                                                      // callee at 0x6e49e0
void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30
