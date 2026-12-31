// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; sibling symbol map names; Fallout 4, Fallout: New Vegas and Fallout 3 sibling sources; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Actor::KillImpl, a_attacker, a_damage, a_sendEvent, a_ragdollInstant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x10E; CrashLogger gives 0x6a9e50 the same name
// TESForm, TESNPC, TESRace, BGSLocation, TESPackage, TESObjectCELL, BGSScene, TESObjectREFR, Actor, PlayerCharacter, ExtraDataList, TESFullName, NiAVObject, NiPoint3, hkVector4, NiUpdateData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// AIProcess, MagicTarget, ActorValueOwner, ActorState, CombatController, CombatGroup, CombatManager, CombatMember, bhkCharacterController, BSAnimationGraphManager, IAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BSSoundHandle, BSSpinLock, BSSpinLockGuard, BSTSmartPointer, BGSAction, ActionInput, ActionOutput, BGSActionData, TESActionData, BGSDefaultObjectManager, BSTEventSource, TESDeathEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ActorEquipManager, BSFaceGenAnimationData, Calendar, TES, ProcessLists, PlayerCamera, VATS, BGSStoryEventManager, ScriptEventSourceHolder, hkRefPtr, RefrInteraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ActorValue, ACTOR_VALUE_MODIFIER, ACTOR_LIFE_STATE, SIT_SLEEP_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddChange, GetCurrentScene, PauseCurrentDialogue, IsChild, GetFaceGenAnimationData, Get3D2, IsDead, GetHeading, DetachCharController, GetCombatGroup, StopCombat, GetCollisionFilterInfo, Length3, GetBaseObject, GetObject, sinks, pendingRegisters, pendingUnregisters, notifying, postUpdateDispelList, flags, data, lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorKill::Event, ActorKill::GetEventSource, GetScriptEventSourceHolder, GetCrimeFaction, GetFactionFightReaction, InterruptCast, RevertSelectedSpell, StopInteractingQuick, AddDeathItems, GetMountInteraction, SetIsAMurderer, KnockExplosion, ClearMuzzleFlashes, ComputeLastTimeProcessed, GetCommandedActorHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// EquipSpell, EquipShout, GetHoursPassed, GetNiNode, SetCurrentSceneActionComplete, UpdateRigidConstraints, SetCollisionLayer, SetMotionType, FindCollisionObjectRecursive, FadeOutAndRelease, GetLeveledNPC, SetDeathTime, BSReadWriteLock: CRASHLOGGER_PDB(59818@2026.10.24)
// kMurderAlarm, kDead, kPlayerTeammate, kParalyzed, kShouldAnimGraphUpdate, kAngryWithPlayer, kIsTrespassing, kIsInKillMove, kAttackOnSight, kForceAnimGraphUpdate, boolBits, boolFlags, myKiller, editorLocation, selectedSpells: CRASHLOGGER_PDB(59818@2026.10.24)
// DoWeaponKillForce, GetLinearVelocity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged units
// GetCurrentProcess: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged units
// GetRagdollPenetrationUtil, RagdollPenetrationUtil, BGSKillActorEvent, uiIndex, SetWeaponMagicDrawn: SYMBOLS(tesv-2013-map); as in the merged units
// GraphVisitor_*, AnimationGraphPointer, AnimationGraphArray, GraphVisit, VisitGraphs: GUESS(low); as in the merged gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.h
// ScopedMemoryContext, g_tlsMemoryContext, RefHandleFactory, ReactionRequest_671dc0, SyncAnimation_550730, ScrapAllocator, ArraySize, ScrapArray, RefrDispatcher, Object219e5c0, Object3243338, BSRandom, AnimationGraphEventSink: GUESS(low) STANDIN
// Setting, NiMatrix3, SpellItem, TESShout, BGSEquipSlot, BGSLocationRefType, bhkWorld, bhkNiCollisionObject, Crime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// NiMatrix3::SetZRotation, NiMatrix3::operator*: GUESS(low)
// ScrapArray::Clear, a_free: GUESS(low); as Clear of the merged unit bscore/BSTArray_10d970.h
// EventReference, Items, DestructItems, FirstLane, X, Y, Z, GetMembers, IsWithinDistance, RandomNumber, GetDeathForce, GetDeathForceDirection, SetCrimeToReactTo, SetBreathTimer, SetGreetingPlayer, writerThread, presence, EventSinkArray: GUESS(low)
// Function*, Slot*, unk*, kUnk*, g_setting*, g_object*, g_count*, HandleEntryPoint38cff0, SetFlag29b1f0, PrintLine226b90, a_*: GUESS(low)
// g_player3230778, g_player31df300, g_combatManager3254a78, g_vats31a5720, g_processLists219e570, g_actorEquipManager31a42f8, g_playerCamera31a5478, g_calendar21a05d0, g_tes32303b8, g_refrDispatcher31df410: GUESS(low); as in the merged units
// g_forward20ced58, g_minimumVelocity3242790, g_rankMap209a548, g_killedByFormat191c470, g_killedFormat191c498: GUESS(low)
// NiMatrix3::entry, NiPoint3::x, NiPoint3::y, NiPoint3::z, hkVector4::quad, Setting::b, Setting::u, Setting::f, IsPlaying, Stop, soundID, assumeSuccess, state, NiUpdateData::time, NiAVObject::Update, RefrInteraction::actor, BSAnimationGraphManager::graphs, GetAnimationGraphManagerImpl, GetFullName, TESFullName::fullName, sourceFiles, formFlags, formID, GetFormID, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, GetbhkWorld, CreateRefHandle, GetCurrentLocation, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, extraList, processLevel, RACE_DATA::kNoKnockdowns, GetBool, GetFloat, TESNPC::fullName, ActorKill::Event::killer, ActorKill::Event::victim, IsTrespassing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetActorValue, GetPermanentActorValue, GetBaseActorValue, SetBaseActorValue, RestoreActorValue, actorState1, actorState2, IsPlayerTeammate, GetHandle, GetCharController, GetCurrentShout, currentProcess, dialogueItemTarget, currentCombatTarget, combatController, Actor::race, ActorValue::kAggression, ActorValue::kHealth, ACTOR_VALUE_MODIFIER::kDamage, SIT_SLEEP_STATE::kNormal, ACTOR_LIFE_STATE::kDying, ACTOR_LIFE_STATE::kUnconcious, ACTOR_LIFE_STATE::kReanimate, ACTOR_LIFE_STATE::kRestrained, ACTOR_LIFE_STATE::kEssentialDown: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::source, ActionInput::target, ActionInput::action, animEvent, targetAnimEvent, ActionOutput::result, sequence, animObjIdle, sequenceIndex, Process, GetSingleton, objects, objectInit, memberHandle, groupStrengthUpdateTimer, threatValue, members, groupCount, SendEvent, actorDying, actorKiller, dead, AddEvent, AddEvent_Impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveReference, Deallocate, GetRandomNumber, GetCharacterController: CRASHLOGGER_PDB(59818@2026.10.24)
// IsAngryWithPlayer, ModBaseActorValue, ActionInput::priority, VATS::mode: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// SetSelectedPower, IsInteractionTarget, EvaluateProgressionFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names only
// AllowsAttack, IsHostileByAggression, aggression, Attach, a_object, SendDeathEvent, deathEvents, event, HasNoKnockdowns, SetMurderAlarm, IsMurderAlarm, IsParalyzed, IsAttackOnSight, IsHighProcess, GetSelectedSpell, GetKillerHandle: GUESS(low)
// ActorState::kSitSleepMask, ActorState::kLifeStateMask, ActorState::kKnockStateMask, ActorState::kGettingUp, ActorState::kDying, ActorState::kUnconcious, ActorState::kReanimate, ActorState::kRestrained, kObjectCount, SetLifeState693200, EndShout6fff70: GUESS(low)
// GetWeaponAttackSound, SetWeaponAttackSound, GetWeaponIdleSound, SetWeaponIdleSound, GetCreatureAwakeSound, SetCreatureAwakeSound, RefrInteraction::target, TurnFriendsToFoes, GetRelationshipRankIndex, GetLocationRefType, GetDistanceBetweenSquared: GUESS(low)
// GetUnsigned, IsUnk20, IsUnkFlag20, GetUnk5C, RefHandleFactory::Create, RemoveAliveActor, GetLeftHandEquip, GetRightHandEquip, UnitizeVector2b6540, SetVelocityTree404d20, actorBaseFlags, raceFlags, memberCount, groups: GUESS(low)
// refCount, capacity, size, heap, local, graph, Data, Visit, kStop, kContinue, world, saved, held, object, allocator, ptr, BGSKillActorEvent::killer, BGSKillActorEvent::victim, crimeStatus, relationshipRank, ReactionRequest_671dc0::target, BGSKillActorEvent::location, every local of the inline bodies: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 resembles EventReference::EventReference (opened after drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesnpc.cpp:1260 resembles NiMatrix3::SetZRotation (opened after drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400bbcf0.cpp:119 resembles ScopedMemoryContext::ScopedMemoryContext; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140323bb0.cpp:29 resembles ScopedMemoryContext::~ScopedMemoryContext; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401b0000_d_f4.cpp:99 resembles BSTSmartPointer::~BSTSmartPointer; Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:114 resembles NiPoint3::operator*=; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 resembles NiMatrix3::operator*; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_8_f2.cpp:598 resembles Actor::GetSelectedSpell; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_c_f4.cpp:830 resembles Actor::GetHandle; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_4_f4.cpp:196 resembles BGSDefaultObjectManager::GetObject; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:97 resembles hkRefPtr::~hkRefPtr (found by the origin check after drafting; not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*=; Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00760000_o2.cpp:77925 resembles NiMatrix3::SetZRotation; Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 resembles NiMatrix3::operator* (found by the origin check after drafting; not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (found by the origin check after drafting; not opened, nothing adapted; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:90 resembles NiPoint3::operator*=; CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:187 resembles NiMatrix3::operator*; CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26 resembles BGSStoryEventManager::AddEvent (found by the origin check after drafting; not opened, nothing adapted; MIT)
// Community source: powerof3/CommonLibSSE@654e55f src/RE/N/NiMatrix3.cpp:159 resembles NiMatrix3::SetZRotation; powerof3/CommonLibSSE@654e55f include/RE/B/BGSDefaultObjectManager.h:476 resembles BGSDefaultObjectManager::GetObject (found by the origin check after drafting; not opened, nothing adapted; GPL-3.0)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include "BSPointerHandleManagerInterface.h"
#include "bscore/BSSpinLockGuard_199fa0.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../bscore/BSFixedString.h"

class Actor;
class BGSEquipSlot;
class BGSLocation;
class BGSLocationRefType;
class BSFaceGenAnimationData;
class CombatGroup;
class Crime;
class NiAVObject;
class TESForm;
class TESObjectREFR;
class bhkWorld;
struct hkVector4;

// The kind of memory the thread allocates while the scope lives.
extern __declspec(thread) std::uint32_t g_tlsMemoryContext;

class ScopedMemoryContext
{
public:
    explicit ScopedMemoryContext(std::uint32_t a_context) : saved(g_tlsMemoryContext) { g_tlsMemoryContext = a_context; }
    ~ScopedMemoryContext() { g_tlsMemoryContext = saved; }

    std::uint32_t saved;  // 00
};

// An owner of an object that counts its holds in a member of its own.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : object(nullptr) {}
    ~BSTSmartPointer()
    {
        T* const held = object;
        // the holds are shared across threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* get() const { return object; }
    T* operator->() const { return object; }
    explicit operator bool() const { return object != nullptr; }

    T* object;  // 00
};

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

void UnitizeVector2b6540(NiPoint3& a_vector);  // callee at 0x2b6540

struct NiMatrix3
{
    // Sets the matrix to a turn about the upright axis from precomputed sine and cosine.
    void SetZRotation(float a_sine, float a_cosine)
    {
        entry[0][0] = a_cosine;
        entry[0][1] = a_sine;
        entry[0][2] = 0.0f;
        entry[1][0] = -a_sine;
        entry[1][1] = a_cosine;
        entry[1][2] = 0.0f;
        entry[2][0] = 0.0f;
        entry[2][1] = 0.0f;
        entry[2][2] = 1.0f;
    }

    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// The first lane as a number.
inline float FirstLane(__m128 a_value)
{
    float number;
    // a number is kept in all four lanes, and the first one is stored
    _mm_store_ss(&number, _mm_shuffle_ps(a_value, a_value, 0x00));
    return number;
}

struct hkVector4
{
    // The length of the first three parts.
    float Length3() const
    {
        const __m128 squares = _mm_mul_ps(quad, quad);  // squares all lanes at once
        const __m128 xy = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0x55), squares);  // the first two squares added
        const __m128 sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0xAA), xy);      // the third square added too
        const __m128 root = _mm_sqrt_ss(_mm_shuffle_ps(sum, sum, 0x00));                 // the root of the sum
        return FirstLane(root);
    }
    float X() const { return FirstLane(quad); }
    float Y() const { return FirstLane(_mm_shuffle_ps(quad, quad, 0x55)); }  // picks the second lane
    float Z() const { return FirstLane(_mm_shuffle_ps(quad, quad, 0xAA)); }  // picks the third lane

    __m128 quad;  // 00
};

// A game setting; the value stands behind the virtual table.
class Setting
{
public:
    virtual ~Setting();  // 00

    float         GetFloat() const { return data.f; }
    bool          GetBool() const { return data.b; }
    std::uint32_t GetUnsigned() const { return data.u; }

    union
    {
        bool          b;
        std::uint32_t u;
        float         f;
    } data;            // 08
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

// A playing sound.
class BSSoundHandle
{
public:
    // Letting go of the handle leaves the sound playing.
    ~BSSoundHandle() {}
    BSSoundHandle() : soundID(0xFFFFFFFF), assumeSuccess(false), state(0) {}

    bool IsPlaying() const;                              // callee at 0xcc96e0
    bool Stop();                                         // callee at 0xcc96a0
    bool FadeOutAndRelease(std::uint32_t a_milliseconds);  // callee at 0xcc9ee0
    bool Functioncc9dd0();                               // callee at 0xcc9dd0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};

class bhkNiCollisionObject
{
public:
    static constexpr std::uint16_t kUnkDeathFlags = 0xC;

    std::uint64_t unk00[3];  // 00
    std::uint16_t flags;     // 18
};
static_assert(offsetof(bhkNiCollisionObject, flags) == 0x18, "bhkNiCollisionObject::flags offset");

class NiAVObject
{
public:
    static bhkNiCollisionObject* FindCollisionObjectRecursive(NiAVObject* a_root);                          // callee at 0x1052030
    static void SetVelocityTree404d20(NiAVObject* a_root, const hkVector4& a_velocity, bool a_replace);  // callee at 0x404d20
    static void Function404e40(NiAVObject* a_root, const NiPoint3& a_velocity, bool a_replace);          // callee at 0x404e40
    void UpdateRigidConstraints(bool a_enable, bool a_arg2, bool a_arg3);                                  // callee at 0x105a360
    void SetCollisionLayer(std::uint32_t a_layer);                                                         // callee at 0x1053280
    void Update(NiUpdateData& a_data);                                                                     // callee at 0xee0930
    bool SetMotionType(std::uint32_t a_motionType, bool a_arg2, bool a_arg3, bool a_allowActivate);        // callee at 0x104cb90
};

class bhkCharacterController
{
public:
    static constexpr std::uint32_t kUnk11 = 1u << 11;

    virtual ~bhkCharacterController();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void GetLinearVelocity(hkVector4& a_velocity) const;  // 06
    virtual void Slot07();
    virtual void GetCollisionFilterInfo(std::uint32_t& a_filterInfo) const;  // 08

    std::uint64_t unk008[66];  // 008
    std::uint32_t flags;       // 218
};
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");

class RagdollPenetrationUtil
{
public:
    virtual ~RagdollPenetrationUtil();  // 00

    void Function105e8f0(NiAVObject* a_root, std::uint32_t a_group);  // callee at 0x105e8f0

    long refCount;  // 08
};

// What two actors do together, such as riding.
class RefrInteraction
{
public:
    virtual ~RefrInteraction();  // 00

    bool Function78c980(NiPointer<Actor>& a_actor) const;    // callee at 0x78c980
    bool IsInteractionTarget(const TESObjectREFR* a_reference) const;  // callee at 0x78c670

    long            refCount;  // 08
    std::uint32_t   unk0C;     // 0C
    ObjectRefHandle actor;     // 10
    ObjectRefHandle target;    // 14
};
static_assert(offsetof(RefrInteraction, target) == 0x14, "RefrInteraction::target offset");

// A behavior graph.
struct AnimationGraphPointer
{
    void* graph;  // 00
};

enum class GraphVisit : std::int32_t
{
    kStop = 0,
    kContinue = 1
};

// The graphs of an object; a negative capacity means the one entry is stored inline.
struct AnimationGraphArray
{
    AnimationGraphPointer* Data() { return capacity < 0 ? local : heap; }
    AnimationGraphPointer& operator[](std::uint32_t a_index) { return Data()[a_index]; }

    std::int32_t  capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        AnimationGraphPointer* heap;
        AnimationGraphPointer  local[1];
    };                   // 08
    std::uint32_t size;  // 10
};

class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();  // 00

    long                refCount;   // 08
    std::uint64_t       unk10[6];   // 10
    AnimationGraphArray graphs;     // 40
    std::uint64_t       unk58[9];   // 58
    BSSpinLock          lock;       // A0
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager::graphs offset");
static_assert(offsetof(BSAnimationGraphManager, lock) == 0xA0, "BSAnimationGraphManager::lock offset");

struct GraphVisitor_555fd0
{
    GraphVisit Visit(AnimationGraphPointer& a_graph);  // callee at 0x555fd0

    bool result = false;  // 00
};
struct GraphVisitor_6b7b30
{
    std::int32_t unk00 = 1;      // 00
    bool         unk04 = false;  // 04
};
struct GraphVisitor_6b7c40
{
    bool result = false;  // 00
};
struct GraphVisitor_6b7e60
{
    explicit GraphVisitor_6b7e60(bhkWorld* a_world) : world(a_world), unk08(false) {}

    bhkWorld* world;  // 00
    bool      unk08;  // 08
};
struct GraphVisitor_6b8080
{
    bool unk00 = false;  // 00
    bool unk01 = false;  // 01
};
struct GraphVisitor_6b8190
{
    bool result = false;  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                                                             // 00
    virtual void Slot01();                                                                               // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const;  // 02

    void Function6b7b30(GraphVisitor_6b7b30& a_visitor) const;  // callee at 0x6b7b30
    void Function6b7c40(GraphVisitor_6b7c40& a_visitor) const;  // callee at 0x6b7c40
    void Function6b7e60(GraphVisitor_6b7e60& a_visitor) const;  // callee at 0x6b7e60
    void Function6b8080(GraphVisitor_6b8080& a_visitor) const;  // callee at 0x6b8080
    void Function6b8190(GraphVisitor_6b8190& a_visitor) const;  // callee at 0x6b8190

    // Walks the graphs under the manager's lock until the visitor asks to stop.
    template <class V>
    void VisitGraphs(V& a_visitor) const
    {
        BSTSmartPointer<BSAnimationGraphManager> manager;
        if (GetAnimationGraphManagerImpl(manager)) {
            BSAnimationGraphManager* owner = manager.get();
            ScopedMemoryContext      context(0x3A);
            BSSpinLockGuard          guard(owner->lock);
            GraphVisit               visit = GraphVisit::kContinue;
            for (std::uint32_t i = 0; i < owner->graphs.size && visit == GraphVisit::kContinue; ++i) {
                visit = a_visitor.Visit(owner->graphs[i]);
            }
        }
    }
};

struct BSReadWriteLock
{
    std::uint32_t writerThread;  // 00
    std::uint32_t lock;          // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

class ExtraDataList
{
public:
    void     GetWeaponAttackSound(BSSoundHandle& a_sound) const;   // callee at 0x164b80
    void     SetWeaponAttackSound(const BSSoundHandle& a_sound);   // callee at 0x1612a0
    void     GetWeaponIdleSound(BSSoundHandle& a_sound) const;     // callee at 0x164b30
    void     SetWeaponIdleSound(const BSSoundHandle& a_sound);     // callee at 0x161160
    void     GetCreatureAwakeSound(BSSoundHandle& a_sound) const;  // callee at 0x164a90
    void     SetCreatureAwakeSound(const BSSoundHandle& a_sound);  // callee at 0x160ee0
    TESForm* GetLeveledNPC() const;                                // callee at 0x169670
    void     Function16eaf0(Actor* a_owner);                       // callee at 0x16eaf0
    void     Function16ea60();                                     // callee at 0x16ea60

    void*           unk00;     // 00
    void*           data;      // 08
    void*           presence;  // 10
    BSReadWriteLock lock;      // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESFullName
{
public:
    virtual ~TESFullName();       // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual const char* GetFullName() const;  // 05

    const char* fullName;  // 08
};

class TESForm
{
public:
    static constexpr std::uint32_t kUnk20 = 1u << 20;

    virtual ~TESForm();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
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
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();

    std::uint32_t GetFormID() const { return formID; }

    bool IsUnk20() const { return (formFlags & kUnk20) != 0; }

    void*         sourceFiles;  // 08
    std::uint32_t formFlags;    // 10
    std::uint32_t formID;       // 14
    std::uint32_t unk18;        // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESNPC : public TESForm
{
public:
    static constexpr std::uint32_t kUnkFlag20 = 1u << 20;

    void                TurnFriendsToFoes();                                    // callee at 0x3bee40
    static std::int32_t GetRelationshipRankIndex(TESNPC* a_npc, TESNPC* a_other);  // callee at 0x3a4e00

    bool IsUnkFlag20() const { return (actorBaseFlags & kUnkFlag20) != 0; }

    std::uint64_t unk20[3];        // 20
    std::uint32_t actorBaseFlags;  // 38
    std::uint32_t unk3C;           // 3C
    std::uint64_t unk40[19];       // 40
    TESFullName   fullName;        // D8
};
static_assert(offsetof(TESNPC, actorBaseFlags) == 0x38, "TESNPC::actorBaseFlags offset");
static_assert(offsetof(TESNPC, fullName) == 0xD8, "TESNPC::fullName offset");

class TESRace : public TESForm
{
public:
    static constexpr std::uint32_t kNoKnockdowns = 1u << 9;

    bool HasNoKnockdowns() const { return (raceFlags & kNoKnockdowns) != 0; }

    std::uint64_t unk020[29];  // 020
    std::uint32_t raceFlags;   // 108
};
static_assert(offsetof(TESRace, raceFlags) == 0x108, "TESRace::raceFlags offset");

class BGSLocation : public TESForm
{
public:
    void Function29a9c0(bool a_arg1, bool a_arg2);  // callee at 0x29a9c0

    std::uint64_t unk20[25];  // 20
    std::uint32_t unkE8;      // E8
    bool          unkEC;      // EC
};
static_assert(offsetof(BGSLocation, unkEC) == 0xEC, "BGSLocation::unkEC offset");

class TESPackage : public TESForm
{
public:
    static constexpr std::int8_t kUnkType15 = 15;

    std::uint32_t packFlags;  // 20
    std::int8_t   packType;   // 24
};

class TESObjectCELL : public TESForm
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

class SpellItem;
class TESShout;

class BGSScene : public TESForm
{
public:
    void EvaluateProgressionFlag(const TESObjectREFR* a_ref, std::int32_t a_action, bool a_actionDone);  // callee at 0x3a7de0
};

// Something that listens to animation events.
class AnimationGraphEventSink
{
public:
    virtual ~AnimationGraphEventSink();  // 00
};

// A form placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public AnimationGraphEventSink, public IAnimationGraphManagerHolder
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void PauseCurrentDialogue();  // 4F
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual bool IsChild() const;  // 5E
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();

    ObjectRefHandle     CreateRefHandle();                          // callee at 0x2f60c0
    NiAVObject*         GetNiNode() const;                         // callee at 0x2ebce0
    BGSLocationRefType* GetLocationRefType() const;                // callee at 0x301f50
    BGSLocation*        GetCurrentLocation() const;                // callee at 0x2f3b70
    void                SetCurrentSceneActionComplete(std::int32_t a_action);  // callee at 0x2e6ab0
    float               GetDistanceBetweenSquared(const TESObjectREFR* a_other, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;  // callee at 0x2f41e0
    bool                Function2ff270(std::uint32_t a_marker, Actor* a_actor, bool a_set, bool a_arg4);  // callee at 0x2ff270

    TESNPC* GetBaseObject() const { return objectReference; }
    bool    IsWithinDistance(const TESObjectREFR* a_other, float a_distance) const
    {
        return GetDistanceBetweenSquared(a_other, false, false) <= a_distance * a_distance;
    }

    TESNPC*        objectReference;  // 40
    NiPoint3       angle;            // 48
    NiPoint3       location;         // 54
    TESObjectCELL* parentCell;       // 60
    void*          loadedData;       // 68
    ExtraDataList  extraList;        // 70
    std::uint64_t  unk90[2];         // 90
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0
};

// What an actor does while the game runs it.
class AIProcess
{
public:
    void                    Function727f40(bool a_value);                                 // callee at 0x727f40
    void                    Function727f00(bool a_value);                                 // callee at 0x727f00
    void                    Function727c70(ActorHandle a_actor);                          // callee at 0x727c70
    bool                    Function6e9840() const;                                       // callee at 0x6e9840
    void                    Function6f4b40();                                             // callee at 0x6f4b40
    void                    SetCrimeToReactTo(Crime* a_crime);                            // callee at 0x701320
    void                    ClearMuzzleFlashes();                                         // callee at 0x6ff380
    void                    Function7211e0();                                             // callee at 0x7211e0
    void                    KnockExplosion(Actor* a_actor, const NiPoint3& a_location, float a_magnitude);  // callee at 0x7237c0
    bool                    GetRagdollPenetrationUtil(BSTSmartPointer<RagdollPenetrationUtil>& a_out) const;  // callee at 0x722210
    bhkCharacterController* GetCharacterController();                                     // callee at 0x722110
    void                    EndShout6fff70(bool a_arg1, bool a_arg2);                     // callee at 0x6fff70
    void                    SetBreathTimer(float a_time);                                 // callee at 0x6f5200
    ObjectRefHandle         Function725300() const;                                       // callee at 0x725300
    std::uint32_t           Function7253c0() const;                                       // callee at 0x7253c0
    void                    SetGreetingPlayer(bool a_greeting);                           // callee at 0x6f5270
    ActorHandle             GetCommandedActorHandle() const;                              // callee at 0x726eb0
    void                    Function6fec80();                                             // callee at 0x6fec80
    void                    Function6f47b0(Actor* a_actor);                               // callee at 0x6f47b0
    void                    ComputeLastTimeProcessed();                                   // callee at 0x6e8370
    void                    SetDeathTime(float a_hours);                                  // callee at 0x6eab10
    void                    Function6f7080(float a_value);                                // callee at 0x6f7080
    void                    Function7246a0(Actor* a_actor, SIT_SLEEP_STATE a_state, const ObjectRefHandle& a_furniture, std::uint32_t a_marker);  // callee at 0x7246a0
    float                   GetDeathForce();                                              // callee at 0x6ff1e0
    const NiPoint3&         GetDeathForceDirection();                                     // callee at 0x6ff250
    void                    Function6ff230();                                             // callee at 0x6ff230

    bool IsHighProcess() const { return processLevel == 0; }

    std::uint8_t unk000[0x137];  // 000
    std::uint8_t processLevel;   // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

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

enum class ActorValue : std::int32_t
{
    kAggression = 0,
    kHealth = 24
};

enum class ACTOR_VALUE_MODIFIER : std::int32_t
{
    kDamage = 2
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                     // 00
    virtual float GetActorValue(ActorValue a_value) const;          // 01
    virtual float GetPermanentActorValue(ActorValue a_value) const;  // 02
    virtual float GetBaseActorValue(ActorValue a_value) const;      // 03
    virtual void  SetBaseActorValue(ActorValue a_value, float a_number);  // 04
    virtual void  ModBaseActorValue(ActorValue a_value, float a_number);  // 05
    virtual void  RestoreActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_value, float a_amount);  // 06
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kDying = 1,
    kUnconcious = 3,
    kReanimate = 4,
    kRestrained = 6,
    kEssentialDown = 7
};

class ActorState
{
public:
    static constexpr std::uint32_t kSitSleepMask = 0xFu << 14;
    static constexpr std::uint32_t kLifeStateMask = 0xFu << 21;
    static constexpr std::uint32_t kKnockStateMask = 7u << 25;
    static constexpr std::uint32_t kDying = 1u << 21;
    static constexpr std::uint32_t kUnconcious = 3u << 21;
    static constexpr std::uint32_t kReanimate = 4u << 21;
    static constexpr std::uint32_t kRestrained = 6u << 21;
    static constexpr std::uint32_t kGettingUp = 6u << 25;
    static constexpr std::uint32_t kUnk13 = 1u << 13;

    virtual ~ActorState();  // 00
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
    virtual bool SetWeaponMagicDrawn(bool a_draw);  // 15

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// The part of an actor that fights.
class CombatController
{
public:
    bool Function5610d0(Actor* a_target) const;  // callee at 0x5610d0
};

// Makes a handle for an actor.
template <class T>
class RefHandleFactory
{
public:
    static BSPointerHandle<T> Create(T* a_ref);  // callee at 0x17e4b0
};

struct ReactionRequest_671dc0
{
    explicit ReactionRequest_671dc0(TESObjectREFR* a_target) : unk08(false), unk09(false), unk0A(true) { target = a_target; }

    TESObjectREFR* target;  // 00
    bool           unk08;   // 08
    bool           unk09;   // 09
    bool           unk0A;   // 0A
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    static constexpr std::uint32_t kMurderAlarm = 1u << 2;
    static constexpr std::uint32_t kDead = 1u << 11;
    static constexpr std::uint32_t kPlayerTeammate = 1u << 26;
    static constexpr std::uint32_t kParalyzed = 1u << 31;
    static constexpr std::uint32_t kShouldAnimGraphUpdate = 1u << 8;
    static constexpr std::uint32_t kAngryWithPlayer = 1u << 11;
    static constexpr std::uint32_t kIsTrespassing = 1u << 12;
    static constexpr std::uint32_t kIsInKillMove = 1u << 14;
    static constexpr std::uint32_t kAttackOnSight = 1u << 15;
    static constexpr std::uint32_t kForceAnimGraphUpdate = 1u << 29;

    virtual void SlotA2();
    virtual void SlotA3();
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void DetachCharController();  // A7
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual void SlotBD();
    virtual void SlotBE();
    virtual void SlotBF();
    virtual void SlotC0();
    virtual void SlotC1();
    virtual void SlotC2();
    virtual void SlotC3();
    virtual void SlotC4();
    virtual bool SlotC5();  // C5
    virtual void SlotC6();
    virtual void SlotC7();
    virtual void SlotC8();
    virtual void SlotC9();
    virtual void SlotCA();
    virtual void SlotCB();
    virtual void SlotCC();
    virtual void SlotCD();
    virtual void SlotCE();
    virtual void SlotCF();
    virtual void SlotD0();
    virtual void SlotD1();
    virtual void SlotD2();
    virtual void SlotD3();
    virtual CombatGroup* GetCombatGroup() const;  // D4
    virtual void SlotD5();
    virtual void SlotD6();
    virtual void SlotD7();
    virtual void SlotD8();
    virtual void SlotD9();
    virtual void SlotDA();
    virtual void SlotDB();
    virtual void SlotDC();
    virtual void SlotDD();
    virtual void SlotDE();
    virtual void SlotDF();
    virtual void SlotE0();
    virtual void SlotE1();
    virtual void SlotE2();
    virtual void SlotE3();
    virtual void SlotE4();
    virtual void StopCombat();  // E5
    virtual void SlotE6();
    virtual void SlotE7();
    virtual void SlotE8();
    virtual void SlotE9();
    virtual void SlotEA();
    virtual void SlotEB();
    virtual void SlotEC();
    virtual void SlotED();
    virtual void SlotEE();
    virtual void SlotEF();
    virtual void SlotF0();
    virtual void SlotF1();
    virtual void SlotF2();
    virtual void SlotF3();
    virtual void SlotF4();
    virtual void SlotF5();
    virtual void SlotF6();
    virtual void SlotF7();
    virtual void SlotF8();
    virtual void SlotF9();
    virtual void SlotFA();
    virtual void SlotFB();
    virtual void SlotFC();
    virtual void SlotFD();
    virtual void SlotFE();
    virtual void SlotFF();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot10A();
    virtual void Slot10B();
    virtual void Slot10C();
    virtual void Slot10D();
    virtual void KillImpl(Actor* a_attacker, float a_damage, bool a_sendEvent, bool a_ragdollInstant);  // 10E

    bool         Function6cc970();                              // callee at 0x6cc970
    void         Function6cc930();                              // callee at 0x6cc930
    void         Function673f30();                              // callee at 0x673f30
    bool         Function674030(Actor* a_target);               // callee at 0x674030
    void         Function687cd0(bool a_arg);                    // callee at 0x687cd0
    void         Function687080(bool a_arg);                    // callee at 0x687080
    bool         Function6bdf20();                              // callee at 0x6bdf20
    bool         GetMountInteraction(BSTSmartPointer<RefrInteraction>& a_out);  // callee at 0x2e6710
    void         InterruptCast(bool a_refund);                  // callee at 0x6d6690
    void         RevertSelectedSpell(std::int32_t a_slot, SpellItem* a_spell);  // callee at 0x6d6d40
    void         SetSelectedPower(TESForm* a_power);            // callee at 0x6d6e90
    TESPackage*  Function67f5b0() const;                        // callee at 0x67f5b0
    void         StopInteractingQuick(bool a_unk02);            // callee at 0x6d2a40
    void         SetLifeState693200(ACTOR_LIFE_STATE a_state);  // callee at 0x693200
    void         Function6c7cb0(std::int32_t a_index);          // callee at 0x6c7cb0
    std::int32_t Function69cad0(Actor* a_target, bool a_arg2);  // callee at 0x69cad0
    TESForm*     GetCrimeFaction();                             // callee at 0x67ea40
    std::int32_t GetFactionFightReaction(Actor* a_other);       // callee at 0x69ca50
    void         Function671dc0(const ReactionRequest_671dc0& a_request);  // callee at 0x671dc0
    void         AddDeathItems();                               // callee at 0x672b90
    void*        Function68b6b0();                              // callee at 0x68b6b0
    void         Function677c90();                              // callee at 0x677c90
    TESShout*    GetCurrentShout();                             // callee at 0x6d7070
    void         Function69cf00(bool a_flag);                   // callee at 0x69cf00
    void         DoWeaponKillForce(Actor* a_attacker, float a_damage, float a_forceScale, const NiPoint3& a_direction, const NiPoint3& a_position, bool a_ranged, const void* a_data);  // callee at 0x6cecb0
    void         Function6a1170();                              // callee at 0x6a1170

    AIProcess*      GetCurrentProcess() const { return currentProcess; }
    SpellItem*      GetSelectedSpell(std::uint32_t a_slot) const { return selectedSpells[a_slot]; }
    ObjectRefHandle GetKillerHandle() const { return myKiller; }

    // Makes a handle for this actor, or the null handle while nothing holds it.
    ActorHandle GetHandle()
    {
        if ((refCount & kRefCountMask) == 0) {
            return ActorHandle();
        }
        return RefHandleFactory<Actor>::Create(this);
    }

    bool IsMurderAlarm() const { return (boolBits & kMurderAlarm) != 0; }
    bool IsParalyzed() const { return (boolBits & kParalyzed) != 0; }
    bool IsPlayerTeammate() const { return (boolBits & kPlayerTeammate) != 0; }
    bool IsAttackOnSight() const { return (boolFlags & kAttackOnSight) != 0; }
    bool IsAngryWithPlayer() const { return (boolFlags & kAngryWithPlayer) != 0; }
    bool IsTrespassing() const { return (boolFlags & kIsTrespassing) != 0; }
    void SetMurderAlarm(bool a_set)
    {
        if (a_set) {
            boolBits |= kMurderAlarm;
        } else {
            boolBits &= ~kMurderAlarm;
        }
    }

    bhkCharacterController* GetCharController() const
    {
        if (currentProcess) {
            return currentProcess->GetCharacterController();
        }
        return nullptr;
    }
    // The collision filter of the controller, or zero without one.
    std::uint32_t GetCollisionFilterInfo() const
    {
        bhkCharacterController* const controller = GetCharController();
        if (controller) {
            std::uint32_t filterInfo;
            controller->GetCollisionFilterInfo(filterInfo);
            return filterInfo;
        }
        return 0;
    }
    bool HasNoKnockdowns() const
    {
        if (race) {
            return race->HasNoKnockdowns();
        }
        return false;
    }

    // Whether an aggression level lets an actor attack a target it has the given reaction to. The rule is shared:
    // the function at 0x68c170 applies the same four cases, also after an early test for the highest level.
    static bool AllowsAttack(std::int32_t a_aggression, std::int32_t a_reaction, const Actor* a_target)
    {
        switch (a_aggression) {
        case 0:
            if (a_reaction == 1 && a_target->IsAttackOnSight()) {
                return true;
            }
            break;
        case 1:
            if (a_reaction == 1) {
                return true;
            }
            break;
        case 2:
            if (a_reaction <= 1) {
                return true;
            }
            break;
        case 3:
            return true;
        }
        return false;
    }

    // Whether the actor would attack the other one unprovoked.
    bool IsHostileByAggression(Actor* a_target)
    {
        const std::int32_t aggression = static_cast<std::int32_t>(GetActorValue(ActorValue::kAggression));
        if (aggression == -1) {
            return false;
        }
        // the highest level attacks anyone, so the reaction is not looked up for it
        if (aggression == 3) {
            return true;
        }
        return AllowsAttack(aggression, Function69cad0(a_target, true), a_target);
    }

    std::uint64_t     unk0D0[3];          // 0D0
    std::uint32_t     boolBits;           // 0E8
    std::uint32_t     unk0EC[3];          // 0EC
    AIProcess*        currentProcess;     // 0F8
    ObjectRefHandle   dialogueItemTarget;  // 100
    ActorHandle       currentCombatTarget;  // 104
    ObjectRefHandle   myKiller;           // 108
    std::uint32_t     unk10C[13];         // 10C
    BGSLocation*      editorLocation;     // 140
    std::uint64_t     unk148[3];          // 148
    CombatController* combatController;   // 160
    std::uint64_t     unk168[12];         // 168
    SpellItem*        selectedSpells[4];  // 1C8
    std::uint64_t     unk1E8;             // 1E8
    ObjectRefHandle   unk1F0;             // 1F0
    std::uint32_t     unk1F4;             // 1F4
    TESRace*          race;               // 1F8
    std::uint32_t     unk200;             // 200
    std::uint32_t     boolFlags;          // 204
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, myKiller) == 0x108, "Actor::myKiller offset");
static_assert(offsetof(Actor, editorLocation) == 0x140, "Actor::editorLocation offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor::selectedSpells offset");
static_assert(offsetof(Actor, unk1F0) == 0x1F0, "Actor::unk1F0 offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

class PlayerCharacter : public Actor
{
public:
    void SetIsAMurderer();  // callee at 0x74c500
};

class BGSAction : public TESForm
{
};

class BGSLocationRefType : public TESForm
{
};

// What an actor is asked to do.
class ActionInput
{
public:
    ActionInput(std::uint32_t a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();  // 00, callee at 0x1f3900
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03

    TESObjectREFR* source;    // 08
    TESObjectREFR* target;    // 10
    BGSAction*     action;    // 18
    std::uint32_t  priority;  // 20
    std::uint32_t  unk24;     // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

// What the action chose to play.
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
    static constexpr std::uint32_t kUnkFlag1 = 1;
    static constexpr std::uint32_t kUnkFlag2 = 2;

    BGSActionData(std::uint32_t a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {}
    ~BGSActionData() override {}  // 00
    virtual void Slot04();        // 04
    virtual bool Process();       // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    TESActionData(std::uint32_t a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

// The forms the game refers to by number.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::size_t kObjectCount = 372;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // The form at a number, or null while that entry is not set up.
    template <class T>
    T* GetObject(std::size_t a_index) const
    {
        return objectInit[a_index] ? static_cast<T*>(objects[a_index]) : nullptr;
    }

    TESForm* objects[kObjectCount];     // 020
    bool     objectInit[kObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

struct CombatMember
{
    ActorHandle memberHandle;              // 00
    float       groupStrengthUpdateTimer;  // 04
    float       threatValue;               // 08
};
static_assert(sizeof(CombatMember) == 0xC, "CombatMember size");

class CombatGroup
{
public:
    void Function81afe0(Actor* a_actor, Actor* a_attacker);  // callee at 0x81afe0

    CombatMember* GetMembers() const { return members; }

    std::uint64_t unk00[4];     // 00
    CombatMember* members;      // 20
    std::uint64_t unk28;        // 28
    std::uint32_t memberCount;  // 30
};
static_assert(offsetof(CombatGroup, memberCount) == 0x30, "CombatGroup::memberCount offset");

class CombatManager
{
public:
    std::uint32_t GetUnk5C() const { return unk5C; }

    void*         unk00;       // 00
    CombatGroup** groups;      // 08
    std::uint16_t unk10;       // 10
    std::uint16_t groupCount;  // 12
    std::uint32_t unk14[18];   // 14
    std::uint32_t unk5C;       // 5C
};
static_assert(offsetof(CombatManager, unk5C) == 0x5C, "CombatManager::unk5C offset");

struct EventSinkArray
{
    void**        data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(EventSinkArray) == 0x18, "EventSinkArray size");

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);

    EventSinkArray sinks;               // 00
    EventSinkArray pendingRegisters;    // 18
    EventSinkArray pendingUnregisters;  // 30
    BSSpinLock     lock;                // 48
    bool           notifying;           // 50
    std::uint8_t   unk51;               // 51
    std::uint16_t  unk52;               // 52
    std::uint32_t  unk54;               // 54
};
static_assert(sizeof(BSTEventSource<int>) == 0x58, "BSTEventSource size");

namespace ActorKill
{
    struct Event
    {
        Actor* killer;  // 00
        Actor* victim;  // 08
    };
    BSTEventSource<Event>* GetEventSource();  // callee at 0x6c0bd0
}

// The hold an event keeps on a reference.
class EventReference
{
public:
    // NOTE: original quirk (R36): a copy sets the pointer, and Attach sets it again once the hold is counted, as NiPointer in
    // the merged bsscript/ScriptEventSourceHolder_409900.h does for the events of the same holder. That header has its own
    // TESObjectREFR, so it cannot be included here.
    EventReference(const NiPointer<TESObjectREFR>& a_other) : ptr(a_other._ptr) { Attach(a_other._ptr); }
    ~EventReference()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Adds a reference to the object, if there is one, and binds it.
    void Attach(TESObjectREFR* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        ptr = a_object;
    }

    TESObjectREFR* ptr;  // 00
};

struct TESDeathEvent
{
    EventReference actorDying;   // 00
    EventReference actorKiller;  // 08
    bool           dead;         // 10
};

class ScriptEventSourceHolder
{
public:
    void SendDeathEvent(const NiPointer<TESObjectREFR>& a_dying, const NiPointer<TESObjectREFR>& a_killer, bool a_dead)
    {
        const TESDeathEvent event{ a_dying, a_killer, a_dead };
        deathEvents.SendEvent(&event);
    }

    std::uint64_t                 unk000[110];  // 000
    BSTEventSource<TESDeathEvent> deathEvents;  // 370
};
static_assert(offsetof(ScriptEventSourceHolder, deathEvents) == 0x370, "ScriptEventSourceHolder::deathEvents offset");
ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

class ActorEquipManager
{
public:
    static ActorEquipManager* GetSingleton();
    void EquipSpell(Actor* a_actor, SpellItem* a_spell, BGSEquipSlot* a_slot);  // callee at 0x6dcd30
    void EquipShout(Actor* a_actor, TESShout* a_shout);                         // callee at 0x6dce10
};
BGSEquipSlot* GetLeftHandEquip();   // callee at 0x38fa30
BGSEquipSlot* GetRightHandEquip();  // callee at 0x38fa40

class BSFaceGenAnimationData
{
public:
    void Function424410(bool a_set, bool a_now);  // callee at 0x424410
};

class Calendar
{
public:
    std::uint32_t GetHoursPassed() const;  // callee at 0x646040
};

class TES
{
public:
    void Function1a4a30(TESForm* a_base, std::int16_t a_count);  // callee at 0x1a4a30
};

class ProcessLists
{
public:
    void RemoveAliveActor(const ActorHandle& a_actor);  // callee at 0x77e4e0
};

class Object219e5c0
{
public:
    void Function116b3b0();  // callee at 0x116b3b0
};
class PlayerCamera
{
public:
    void Function8f9e40();  // callee at 0x8f9e40
};
class Object3243338
{
public:
    bool Function7dc630(Actor* a_actor);  // callee at 0x7dc630
};
class VATS
{
public:
    static constexpr std::int32_t kUnkMode4 = 4;

    std::uint64_t unk00[4];   // 00
    std::int32_t  mode;       // 20
    std::uint32_t unk24[22];  // 24
    std::uint32_t unk7C;      // 7C
};
static_assert(offsetof(VATS, unk7C) == 0x7C, "VATS::unk7C offset");

class BSRandom
{
public:
    static BSRandom* GetSingleton();                      // callee at 0x1ea850
    std::uint32_t    GetRandomNumber(std::uint32_t a_limit);  // callee at 0xce44e0
};

// A random number from the game's own generator; the limit is handed on to it.
inline std::uint32_t RandomNumber(std::uint32_t a_limit)
{
    BSRandom& random = *BSRandom::GetSingleton();
    return random.GetRandomNumber(a_limit);
}

void HandleEntryPoint38cff0(std::uint32_t a_entryPoint, Actor* a_perkOwner, Actor* a_target, Actor* a_other);  // callee at 0x38cff0
void SetFlag29b1f0(std::uint32_t a_formID, std::uint32_t a_flag, bool a_set);                                // callee at 0x29b1f0
float Function5483d0(TESObjectREFR* a_ref);                                                                  // callee at 0x5483d0
void PrintLine226b90(const char* a_format, ...);                                                             // callee at 0x226b90

// Tells the story manager who killed whom.
struct BGSKillActorEvent
{
    BGSKillActorEvent(TESObjectREFR* a_victim, TESObjectREFR* a_killer, BGSLocation* a_location, std::uint32_t a_crimeStatus, std::uint32_t a_relationshipRank);  // callee at 0x52fce0

    static std::uint32_t uiIndex;  // data at 0x20b3a60

    ObjectRefHandle victim;            // 00
    ObjectRefHandle killer;            // 04
    BGSLocation*    location;          // 08
    std::uint32_t   crimeStatus;       // 10
    std::uint32_t   relationshipRank;  // 14
};
static_assert(sizeof(BGSKillActorEvent) == 0x18, "BGSKillActorEvent size");

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();                                  // callee at 0x36dc90
    std::uint32_t AddEvent_Impl(std::uint32_t a_index, const void* a_event);      // callee at 0x5339b0

    // Hands over an event under the number of its kind.
    template <class Event>
    std::uint32_t AddEvent(const Event& a_event)
    {
        return AddEvent_Impl(Event::uiIndex, &a_event);
    }
};

// Something the library counts the holds of.
class SyncAnimation_550730
{
public:
    virtual ~SyncAnimation_550730();  // 00
    virtual void Slot01();            // 01
    virtual void Slot02();            // 02
    virtual void Slot03();            // 03
    virtual void Slot04();            // 04
    virtual void Slot05();            // 05
    virtual void Slot06();            // 06
    virtual void Slot07();            // 07

    void RemoveReference();  // callee at 0xaa2770
};

template <class T>
class hkRefPtr
{
public:
    ~hkRefPtr()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

class ScrapAllocator
{
public:
    ScrapAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};

class ArraySize
{
public:
    ArraySize();   // callee at 0xce0970
    ~ArraySize();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// An array in the memory a frame borrows.
template <class T>
class ScrapArray : public ScrapAllocator, public ArraySize
{
public:
    ~ScrapArray()
    {
        Clear(true);
    }

    // Ends the life of the elements, and gives the storage back when asked to.
    void Clear(bool a_free)
    {
        T* const items = Items();
        if (a_free) {
            if (items) {
                DestructItems(items, size);
                Deallocate();
                size = 0;
            }
        } else {
            // the storage is kept for the next elements
            DestructItems(items, size);
            size = 0;
        }
    }

    // Ends the life of a run of elements.
    static void DestructItems(T* a_items, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_items[i].~T();
        }
    }

    T* Items() const { return static_cast<T*>(data); }
    T& operator[](std::uint32_t a_index) const { return Items()[a_index]; }
};

class RefrDispatcher
{
public:
    static RefrDispatcher* GetSingleton();
    bool Function550730(const ObjectRefHandle& a_ref, ScrapArray<hkRefPtr<SyncAnimation_550730>>& a_out);  // callee at 0x550730
};

extern PlayerCharacter*   g_player3230778;             // data at 0x3230778
extern Actor*             g_player31df300;             // data at 0x31df300
extern CombatManager*     g_combatManager3254a78;      // data at 0x3254a78
extern Object3243338*     g_object3243338;             // data at 0x3243338
extern VATS*              g_vats31a5720;               // data at 0x31a5720
extern ProcessLists*      g_processLists219e570;       // data at 0x219e570
extern ActorEquipManager* g_actorEquipManager31a42f8;  // data at 0x31a42f8
extern Object219e5c0*     g_object219e5c0;             // data at 0x219e5c0
extern PlayerCamera*      g_playerCamera31a5478;       // data at 0x31a5478
extern Calendar*          g_calendar21a05d0;           // data at 0x21a05d0
extern TES*               g_tes32303b8;                // data at 0x32303b8
extern RefrDispatcher*    g_refrDispatcher31df410;     // data at 0x31df410
extern std::uint32_t      g_count323042c;              // data at 0x323042c
extern hkVector4          g_minimumVelocity3242790;    // data at 0x3242790

extern const NiPoint3     g_forward20ced58;       // data at 0x20ced58
extern const std::int32_t g_rankMap209a548[];     // data at 0x209a548
extern Setting            g_setting20b71e0;       // data at 0x20b71e0
extern Setting            g_setting20a9ab0;       // data at 0x20a9ab0
extern Setting            g_setting20a9c18;       // data at 0x20a9c18
extern Setting            g_setting20b6950;       // data at 0x20b6950
extern Setting            g_setting20a8fe8;       // data at 0x20a8fe8
extern Setting            g_setting20a0518;       // data at 0x20a0518
extern Setting            g_setting20b7050;       // data at 0x20b7050
extern Setting            g_setting20a75c0;       // data at 0x20a75c0
extern Setting            g_setting20a7500;       // data at 0x20a7500
extern Setting            g_setting20b68f0;       // data at 0x20b68f0

extern const char g_killedByFormat191c470[];  // data at 0x191c470
extern const char g_killedFormat191c498[];    // data at 0x191c498

inline ActorEquipManager* ActorEquipManager::GetSingleton()
{
    return g_actorEquipManager31a42f8;
}

inline RefrDispatcher* RefrDispatcher::GetSingleton()
{
    return g_refrDispatcher31df410;
}
