// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; run-time type information; merged units).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, PlayerCharacter, TESObjectREFR, TESForm, MagicTarget, ActorValueOwner, ActorState, BGSScene: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the code uses is declared
// Actor::IsInCombat, Actor::StopCombat, Actor::GetCombatGroup, Actor::SetBeenAttacked, TESObjectREFR::GetCurrentScene, TESObjectREFR::CreateRefHandle, a_set, a_actor, a_akValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESBoundObject, TESObjectCELL, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::boolBits, Actor::currentProcess, Actor::currentCombatTarget, Actor::combatController, Actor::boolFlags, ActorState::actorState1, ActorState::actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsGuard, kGuard, kNoBleedoutRecovery, ActorState::GetLifeState, ACTOR_LIFE_STATE, kEssentialDown, ActorValue, kHealth: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two flags here as bit numbers
// ACTOR_COMBAT_STATE, ACTOR_COMBAT_STATE::kNone, ACTOR_COMBAT_STATE::kCombat, ACTOR_COMBAT_STATE::kSearching: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetCombatState, Actor::GetEssential, Actor::ResetHealthAndLimbs, Actor::UpdateCachedValueData_1405ED420: CRASHLOGGER_PDB(59818@2026.10.24); the image also has GetCombatState on its own at 0x6c90b0
// Actor::GetActorValueRegenRate, Actor::Function684450: GUESS(low); the names the merged units of these addresses give
// PlayerCharacter::RemoveActorFromPlayercombatList: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_2f60c0.h
// ActorProcess, ActorProcess::SetActorValueRegenDelay: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; no data members, partial view
// ActorProcess::GetTarget, ClearCombatHeadtrackTarget, Function6e9860, Function6fd9c0: GUESS(low); the first three as in the merged units of these addresses
// BGSScene::EvaluateProgressionFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/quest/BGSScene_3a7de0.h
// Actor::GetProcess: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// ACTOR_ACTION_TYPE, ACTOR_ACTION_TYPE::kCombatAction: GUESS(low); as in the merged skyrim_shared/quest/BGSScene_3a7de0.h, with the number the call passes
// CombatController, combatGroup, state, inventory, blackboard, behaviorController, attackerHandle, targetHandle, previousTargetHandle, startedCombat, combatStyle, stoppedCombat, ignoringCombat, inactive, handleCount, cachedAttacker, cachedTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/ai/combat/CombatMagicCasterCloak_8362c0.h
// CombatGroup, CombatGroup::searchState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the offset is that of the listing
// ActorHandle, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCombatEvent, actor, targetActor, newState, BSTEventSource, SendEvent, a_event, sinks, pendingRegisters, pendingUnregisters, BSTEventSource::lock, notifying: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptEventSourceHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the event sources are base classes and only one is named, as a member
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// SendCombat, TESObjectREFR_Events: GUESS(low); after the like senders in the merged skyrim_shared/quest/TESQuest_3d3b20.h
// combatSource, ObjectRefHandlePtr, TestBit, g_player3230778, g_invalidHandle219e55c, SlotNN, unkNN, SinkArray, SinkArray::data, SinkArray::capacity, SinkArray::size, ExtraDataList::head, ExtraDataList::presence, lockOwner, lockCount: GUESS(low)
// a_target, a_state, a_ref, a_action, a_actionDone, a_flags, a_bit, a_actorValue, a_delay, a_delta, a_value, a_includeProtected: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (the same helper as in the merged bsaudio/BSXAudio2GameSound_cdab70.h; this file was opened only to check the resemblance, after the body was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (the same helper as in the merged bsaudio/BSXAudio2GameSound_cdab70.h; this file was opened only to check the resemblance, after the body was written; CC0-1.0)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, AutoMemContext: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../refs/BSPointerHandle_2e7400.h"
#include "TESForm_67a7e0.h"

class Actor;
class CombatBehaviorController;
class CombatBlackboard;
class CombatInventory;
class CombatState;
class TESBoundObject;
class TESCombatStyle;
class TESObjectCELL;
class TESObjectREFR;

// The number that names no object.
extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// Tells whether a bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

enum class ActorValue : std::int32_t
{
    kHealth = 24
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kEssentialDown = 7
};

enum class ACTOR_COMBAT_STATE : std::uint32_t
{
    kNone = 0,
    kCombat = 1,
    kSearching = 2
};

// What happened to an actor of a scene.
enum class ACTOR_ACTION_TYPE : std::uint32_t
{
    kCombatAction = 1
};

class BGSScene
{
public:
    // Pauses, resumes or ends the scene after something happened to one of its actors.
    void EvaluateProgressionFlag(const TESObjectREFR* a_ref, ACTOR_ACTION_TYPE a_action, bool a_actionDone);  // callee at 0x3a7de0
};

// The actors that fight on one side. Partial view, up to the search.
class CombatGroup
{
public:
    std::uint64_t unk00[27];    // 00
    std::uint32_t searchState;  // D8
};
static_assert(offsetof(CombatGroup, searchState) == 0xD8, "CombatGroup::searchState offset");

// Runs the fight of one actor.
class CombatController
{
public:
    ~CombatController();  // callee at 0x560370

    CombatGroup*              combatGroup;           // 00
    CombatState*              state;                 // 08
    CombatInventory*          inventory;             // 10
    CombatBlackboard*         blackboard;            // 18
    CombatBehaviorController* behaviorController;    // 20
    ActorHandle               attackerHandle;        // 28
    ActorHandle               targetHandle;          // 2C
    ActorHandle               previousTargetHandle;  // 30
    std::uint8_t              unk34;                 // 34
    bool                      startedCombat;         // 35
    std::uint8_t              unk36;                 // 36
    std::uint8_t              unk37;                 // 37
    TESCombatStyle*           combatStyle;           // 38
    bool                      stoppedCombat;         // 40
    bool                      unk41;                 // 41
    bool                      ignoringCombat;        // 42
    bool                      inactive;              // 43
    std::uint32_t             unk44[33];             // 44
    std::uint32_t             handleCount;           // C8
    std::int32_t              unkCC;                 // CC
    Actor*                    cachedAttacker;        // D0
    Actor*                    cachedTarget;          // D8
};
static_assert(offsetof(CombatController, handleCount) == 0xC8, "CombatController::handleCount offset");
static_assert(sizeof(CombatController) == 0xE0, "CombatController size");

// The running thoughts of an actor.
class ActorProcess
{
public:
    ObjectRefHandle GetTarget() const;                                         // callee at 0x6e9700
    void            Function6e9860(bool a_value);                              // callee at 0x6e9860, sets one flag of the process
    void            Function6fd9c0(std::int32_t a_delta);                      // callee at 0x6fd9c0, adds to a count of the process
    void            ClearCombatHeadtrackTarget();                              // callee at 0x6fe820
    void            SetActorValueRegenDelay(ActorValue a_actorValue, float a_delay);  // callee at 0x7001c0
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    float           angle[3];         // 08
    float           location[3];      // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class ExtraDataList
{
public:
    void*         head;       // 00
    void*         presence;   // 08
    std::uint32_t lockOwner;  // 10
    std::int32_t  lockCount;  // 14
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59();
    virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63();
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D();
    virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81();
    virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B();
    virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95();
    virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1();

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    void*          unk30;         // 30
    void*          unk38;         // 38
    OBJ_REFR       data;          // 40
    TESObjectCELL* parentCell;    // 60
    void*          loadedData;    // 68
    ExtraDataList  extraList;     // 70
    std::uint64_t  unk88;         // 88
    std::uint16_t  refScale;      // 90
    std::uint8_t   modelState;    // 92
    bool           preDestroyed;  // 93
    std::uint32_t  unk94;         // 94
    std::uint64_t  unk98;         // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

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

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// How an actor stands and lives, packed into two words.
class ActorState
{
public:
    virtual ~ActorState();  // 00

    ACTOR_LIFE_STATE GetLifeState() const { return static_cast<ACTOR_LIFE_STATE>((actorState1 >> 21) & 0xF); }

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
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
    virtual CombatGroup* GetCombatGroup() const;  // D4
    virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9();
    virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE();
    virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();
    virtual bool IsInCombat() const;  // E3
    virtual void SlotE4();
    virtual void StopCombat();  // E5, compared: 0x6c9b20
    virtual void SlotE6(); virtual void SlotE7(); virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA();
    virtual void SlotEB(); virtual void SlotEC(); virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF();
    virtual void SlotF0(); virtual void SlotF1(); virtual void SlotF2(); virtual void SlotF3(); virtual void SlotF4();
    virtual void SlotF5();
    virtual void SetBeenAttacked(bool a_set);  // F6

    static constexpr std::uint32_t kGuard = 30;               // bit of boolBits
    static constexpr std::uint32_t kNoBleedoutRecovery = 5;  // bit of boolFlags

    bool  GetEssential(bool a_includeProtected) const;     // callee at 0x674000
    void  ResetHealthAndLimbs();                           // callee at 0x679bc0
    bool  Function684450();                                // callee at 0x684450
    void  UpdateCachedValueData_1405ED420();               // callee at 0x692580
    float GetActorValueRegenRate(ActorValue a_akValue);    // callee at 0x6c6380

    ActorProcess* GetProcess() const { return currentProcess; }

    bool IsGuard() const { return TestBit(boolBits, kGuard); }

    // Whether the actor fights, looks for its enemy or does neither.
    ACTOR_COMBAT_STATE GetCombatState() const
    {
        ACTOR_COMBAT_STATE state = ACTOR_COMBAT_STATE::kNone;
        if (IsInCombat()) {
            const CombatGroup* const group = GetCombatGroup();
            state = group && group->searchState > 0 ? ACTOR_COMBAT_STATE::kSearching : ACTOR_COMBAT_STATE::kCombat;
        }
        return state;
    }

    std::uint64_t     unk0D0[3];            // 0D0
    std::uint32_t     boolBits;             // 0E8
    std::uint32_t     unk0EC[3];            // 0EC
    ActorProcess*     currentProcess;       // 0F8
    std::uint32_t     unk100;               // 100
    ActorHandle       currentCombatTarget;  // 104
    std::uint64_t     unk108[11];           // 108
    CombatController* combatController;     // 160
    std::uint64_t     unk168[19];           // 168
    std::uint32_t     unk200;               // 200
    std::uint32_t     boolFlags;            // 204
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, currentCombatTarget) == 0x104, "Actor::currentCombatTarget offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

// The classes between it and the actor are left out.
class PlayerCharacter : public Actor
{
public:
    void RemoveActorFromPlayercombatList(Actor* a_actor);  // callee at 0x776890
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// Tells that an actor begins to fight, begins to search or stops.
struct TESCombatEvent
{
    NiPointer<TESObjectREFR> actor;        // 00
    NiPointer<TESObjectREFR> targetActor;  // 08
    ACTOR_COMBAT_STATE       newState;     // 10
};
static_assert(sizeof(TESCombatEvent) == 0x18, "TESCombatEvent size");

// Hands an event to everyone who asked for it.
template <class Event>
class BSTEventSource
{
public:
    struct SinkArray
    {
        void**        data;      // 00
        std::uint32_t capacity;  // 08
        std::uint32_t unk0C;     // 0C
        std::uint32_t size;      // 10
    };

    void SendEvent(const Event* a_event);  // callee at 0x564b70 for TESCombatEvent

    SinkArray     sinks;               // 00
    SinkArray     pendingRegisters;    // 18
    SinkArray     pendingUnregisters;  // 30
    std::uint64_t lock;                // 48
    bool          notifying;           // 50
    std::uint8_t  unk51;               // 51
    std::uint16_t unk52;               // 52
    std::uint32_t unk54;               // 54
};
static_assert(sizeof(BSTEventSource<TESCombatEvent>) == 0x58, "BSTEventSource size");

// The events scripts can listen to.
class ScriptEventSourceHolder
{
public:
    std::uint64_t                  unk000[88];    // 000
    BSTEventSource<TESCombatEvent> combatSource;  // 2C0
};
static_assert(offsetof(ScriptEventSourceHolder, combatSource) == 0x2C0, "ScriptEventSourceHolder::combatSource offset");

// The only holder, made on first use.
ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

namespace TESObjectREFR_Events
{
    // Sends the event that the fight of an actor changed.
    inline void SendCombat(const NiPointer<TESObjectREFR>& a_actor, const NiPointer<TESObjectREFR>& a_target, ACTOR_COMBAT_STATE a_state)
    {
        ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
        const TESCombatEvent           event{ a_actor, a_target, a_state };
        holder->combatSource.SendEvent(&event);
    }
}
