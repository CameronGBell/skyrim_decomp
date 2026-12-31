// Source exposure: mixed (CrashLogger PDB names; community declarations; FO4 sibling names; merged units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::operator[] follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), without its assertion
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor::IsOnMount, Actor::GetMount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::RequestLOS: CRASHLOGGER_PDB(59818@2026.10.24); the database has it on Character, the actor class derived from this one
// Actor::FindAttackTarget: GUESS(low); name from use
// OBJ_REFR, TESObjectREFR, MagicTarget, ActorValueOwner, IMovementInterface, IMovementState, ActorState, IPostAnimationChannelUpdateFunctor, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, laid out as in the merged bsscript/Actor_6c5220.h, which does not declare the callees used here
// BaseExtraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/extradata/ExtraDataList_2ff700.h
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/extradata/ExtraDataList_2ff700.h
// IAnimationGraphManagerHolder: EXE_RTTI STANDIN; through gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h
// BSTArray, BSSemaphore, ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Setting: EXE_RTTI STANDIN; through skyrim/ai/combat/Setting.h
// BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, SpellDispelData, LOADED_REF_DATA, AIProcess, NiAVObject, BGSAttackData, ActorHandle, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Get3D2, TESObjectREFR::IsDead, a_notEssential, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorState::actorState1, ActorState::actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, Actor::dialogueItemTarget, Actor::currentCombatTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLists::runDetection, ProcessLists::showDetectionStats, ProcessLists::statdetect, ProcessLists::processHigh, ProcessLists::processLow, ProcessLists::processMHigh, ProcessLists::processMLow, ProcessLists::runEditorSchedules, ProcessLists::showDialogueSubtitles, ProcessLists::numberHighActors, ProcessLists::removeExcessDeadTimer, ProcessLists::movementSyncSema, ProcessLists::highActorHandles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSemaphore::semaphore, BSTArray::data, BSTArray::size, BSTArray::operator[], BSTArray::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of the allocator base there, declared directly in BSTArray here
// CombatUtilities, CombatUtilities::IsTargetWithinStrikeAngle: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names taken over from the merged header skyrim/ai/combat/CombatController.h
// CombatUtilities::GetAttackDistance, Actor::GetCurrentCombatTarget, ActorPointer: GUESS(low); names from use
// TESObjectREFR::Slot3B to TESObjectREFR::Slot98: GUESS(low); unnamed virtual slots
// g_player3230778, g_actor31df300, g_processLists219e570, g_mountedAttackRange20b9e60: GUESS(low); named as in merged units or from use; the player is declared as a plain Actor here, since only that part is used
// unk00, unk0C, unk0E, unk0F, unk11, unk12, unk14, unk18, unk28, unk2C, unk90, unk9C, unk0F4, ProcessLists::unk03: GUESS(low); fields of unknown use, or named from use
// a_outMount, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatUtilities::a_mount, a_viewAngle, a_attackRange, a_attackData, a_attacker, a_striking, a_attackerLocation, a_targetLocation, a_angleMult, a_delta, a_index: GUESS(low)
// Setting::Data::f, Setting::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/ai/combat/Setting.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nimain/NiPoint3_331c458.h"
#include "../../skyrim/camera/VATS_808490.h"
#include "../forms/TESForm_2e1810.h"
#include "../refs/BSPointerHandleLookup.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../skyrim/ai/combat/Setting.h"
#include "../extradata/ExtraDataList_2ff700.h"

class Actor;
class AIProcess;
class BGSAttackData;
class NiAVObject;
class TESObjectCELL;
struct BSAnimationGraphEvent;
class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
struct LOADED_REF_DATA;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Holds the actor a handle names.
using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;  // lookup callee at 0x2676c0

static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed object.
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
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75();
    virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F();
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89();
    virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93();
    virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: the virtual functions after the destructor are left out.
class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
    std::uint8_t     unk11;                 // 11
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the virtual functions after the destructor are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// Partial view: its own virtual functions are left out.
struct IMovementState : public IMovementInterface
{
};

// How an actor stands, lives and flies, packed into two words.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: the virtual functions after the destructor are left out.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view: the members up to the combat target.
class Actor :
    public TESObjectREFR,                              // 00
    public MagicTarget,                                // A0
    public ActorValueOwner,                            // B8
    public ActorState,                                 // C0
    public BSTEventSink<BSTransformDeltaEvent>,        // D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // D8
    public IPostAnimationChannelUpdateFunctor          // E0
{
public:
    bool IsOnMount() const;                       // callee at 0x285a30
    bool GetMount(NiPointer<Actor>& a_outMount);  // callee at 0x6d32c0

    // Tells how well this actor sees the target inside a view angle; zero when it does not.
    std::int32_t RequestLOS(Actor* a_target, float a_viewAngle);  // callee at 0x6a2830

    ActorHandle GetCurrentCombatTarget() const { return currentCombatTarget; }

    // Gives the actor an attack with this range would hit.
    Actor* FindAttackTarget(float a_attackRange, BGSAttackData* a_attackData);  // compared: 0x866260

    std::uint32_t   boolBits;             // 0E8
    float           updateTargetTimer;    // 0EC
    std::uint32_t   criticalStage;        // 0F0
    std::uint32_t   unk0F4;               // 0F4
    AIProcess*      currentProcess;       // 0F8
    ObjectRefHandle dialogueItemTarget;   // 100
    ActorHandle     currentCombatTarget;  // 104
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentCombatTarget) == 0x104, "Actor::currentCombatTarget offset");

template <class T>
class BSTArray
{
public:
    const T*      data() const { return _data; }
    std::uint32_t size() const { return _size; }

    const T& operator[](std::uint32_t a_index) const { return data()[a_index]; }

private:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSTArray<ActorHandle>) == 0x18, "BSTArray size");

struct BSSemaphore
{
    void* semaphore;  // 00
};

// Partial view: the members up to the list of the actors in high process.
class ProcessLists
{
public:
    std::uint8_t          unk00;                  // 00
    bool                  runDetection;           // 01
    bool                  showDetectionStats;     // 02
    std::uint8_t          unk03;                  // 03
    ActorHandle           statdetect;             // 04
    bool                  processHigh;            // 08
    bool                  processLow;             // 09
    bool                  processMHigh;           // 0A
    bool                  processMLow;            // 0B
    bool                  runEditorSchedules;     // 0C
    bool                  showDialogueSubtitles;  // 0D
    std::uint8_t          unk0E;                  // 0E
    std::uint8_t          unk0F;                  // 0F
    std::int32_t          numberHighActors;       // 10
    float                 unk14;                  // 14
    std::uint32_t         unk18;                  // 18
    float                 removeExcessDeadTimer;  // 1C
    BSSemaphore           movementSyncSema;       // 20
    std::uint32_t         unk28;                  // 28
    std::uint32_t         unk2C;                  // 2C
    BSTArray<ActorHandle> highActorHandles;       // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");

static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Actor*        g_player3230778;               // data at 0x3230778
extern Actor*        g_actor31df300;                // data at 0x31df300, the player's actor
extern ProcessLists* g_processLists219e570;         // data at 0x219e570
extern Setting       g_mountedAttackRange20b9e60;   // data at 0x20b9e60

// Questions about the reach and distance of fighting actors.
class CombatUtilities
{
public:
    // Gives the distance left between the two bodies: zero without a target, the largest float when no distance is found.
    static float GetAttackDistance(const Actor* a_attacker, const Actor* a_target, bool a_striking, const Actor* a_mount);  // callee at 0x866600

    static bool IsTargetWithinStrikeAngle(Actor* a_attacker, Actor* a_target, const NiPoint3& a_attackerLocation, const NiPoint3& a_targetLocation,
        BGSAttackData* a_attackData, float a_angleMult, float* a_delta, bool a_striking);  // callee at 0x867ca0
};
