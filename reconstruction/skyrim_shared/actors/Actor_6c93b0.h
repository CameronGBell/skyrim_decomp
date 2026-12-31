// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation, for names; names taken from merged units of this project, some of them from sibling symbol files).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, TESObjectREFR, TESRace, TESFaction, BGSScene, TESPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// Actor::StartCombat, Actor::AttackPlayerOnSight, ActorProcess::IsArrested, ActorProcess::ClearRunOncePackage: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::GetShouldAttackActor: SYMBOLS(tesv-2013-map); as named in the merged unit bsscript/Script_330e90.h
// Actor::GetCrimeFaction: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::{GetCurrentScene, IsDead, CreateRefHandle}, Actor::IsInCombat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::{actorState1, boolBits, currentProcess, combatController, race, boolFlags}: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offsets from the image
// ActorState1, ActorState1::lifeState, ACTOR_LIFE_STATE and its values: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState1::{unkBits00, unkBits25}: GUESS(low); neighbouring bits this unit does not read
// Actor::{BoolBits, BoolFlags}, kDead, kAttackOnSight: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::EndCurrentPackage: GUESS(low); as in the merged units that call or define them
// Actor::{CanFightWhileRidden, GetMovementSpeedFactor, GetUnarmedReach, FactionAttacksPlayerOnSight, GetBestWeaponEntry, GetAggression, GetConfidence, IsRunningCombatOverride, UpdateAfterCombatStart, HasBoolBit, HasBoolFlag}: GUESS(low); roles read from the callees
// FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm_6b3a20.h
// InventoryEntryData, InventoryEntryData::{object, extraLists, countDelta}: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorEquipManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorEquipManager::EquipEntry: GUESS(low)
// BGSScene::EvaluateProgressionFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unit skyrim_shared/quest/BGSScene_3a7de0.h
// kCombat: GUESS(low)
// ActorPackage, ActorPackage::{package, data, target, currentProcedureIndex, packageStartTime, modifiedPackageFlag}, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageFlag, kIgnoreCombat, kWeaponsUnequipped: CRASHLOGGER_PDB(59818@2026.10.24)
// PACKAGE_DATA, packFlags, packType, TESPackage::packData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_TYPE, kNone, kGetUpFromChairBed, kLanding, kMountActor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage::GetType: GUESS(low)
// ActorProcess::{GetRunningPackage, GetActivePackage, currentPackage, HasAttackOnSight, SetAttackOnSight, HandleNonHostileCombat, GetRunOncePackage, StopSceneDialogue}: GUESS(low)
// CombatGroup, CombatController, CombatController::{combatGroup, attackerHandle, targetHandle}: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatGroup::{targets, members}: CRASHLOGGER_PDB(59818@2026.10.24); only the member count is modelled
// CombatGroup::AttacksPlayerOnSight, CombatController::{AddTarget, GetTargetHandle}, TESRace::HasFlag, ActorPackage::HasFlag, CombatManager, CombatManager::{StartCombat, JoinCombatGroup}: GUESS(low)
// kNonHostile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatMemoryContext, previous, SpinGuard, lock, g_tlsMemoryContext, g_startCombatLock, g_playerActor, g_player, g_actorEquipManager, g_combatManager: GUESS(low)
// Sleep: the Win32 import, declared here as the system headers spell it
// SlotNN, unkNNN, a_ parameters: GUESS(low); virtual functions and data this unit does not use, named by position
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_a_f2.cpp:462 resembles TESPackage::GetType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e54780.cpp:24 resembles ActorPackage::HasFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_2_f2.cpp:532 resembles TESRace::HasFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor::IsBeingRidden, GetLifeState, TESFaction::IsPlayerEnemy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetDistanceBetweenSquared, ACTOR_ACTION_TYPE, ObjectRefHandle, ObjectRefHandle::handle, TESRace::flags2: GUESS(low)
// TESForm::formType, FormType::Weapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm_6b3a20.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../forms/TESForm_6b3a20.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);

extern __declspec(thread) std::uint32_t g_tlsMemoryContext;  // module index at 0x369a278

class Actor;
class TESObjectREFR;

// Selects the memory context of the calling thread for a scope.
class CombatMemoryContext
{
public:
    explicit CombatMemoryContext(std::uint32_t a_context) : previous(g_tlsMemoryContext) { g_tlsMemoryContext = a_context; }
    ~CombatMemoryContext() { g_tlsMemoryContext = previous; }

private:
    std::uint32_t previous;  // 00
};

// Holds a plain spin lock for its scope, yielding while another thread holds it.
class SpinGuard
{
public:
    explicit SpinGuard(long& a_lock) : lock(&a_lock)
    {
        // Other threads take the lock at the same time.
        while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
            Sleep(0);
        }
        // Full fence once the lock is held.
        _mm_mfence();
    }
    ~SpinGuard()
    {
        *lock = 0;
        // Full fence after the release.
        _mm_mfence();
    }

private:
    long* lock;  // 00
};

// What happened to an actor of a scene.
enum ACTOR_ACTION_TYPE : std::uint32_t
{
    kCombat = 1,
};

class BGSScene
{
public:
    void EvaluateProgressionFlag(const TESObjectREFR* a_ref, ACTOR_ACTION_TYPE a_action, bool a_actionDone);  // callee at 0x3a7de0
};

class TESFaction
{
public:
    bool IsPlayerEnemy() const;  // callee at 0x3b4a90
};

static_assert(offsetof(TESBoundObject, formType) == 0x1A, "TESBoundObject::formType offset");

class InventoryEntryData
{
public:
    ~InventoryEntryData();  // callee at 0x228110

    TESBoundObject* object;      // 00
    void*           extraLists;  // 08
    std::int32_t    countDelta;  // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class ActorEquipManager
{
public:
    void EquipEntry(Actor* a_actor, const InventoryEntryData* a_entry, std::int32_t a_count, void* a_slot);  // callee at 0x6dc220
};

enum class PACKAGE_TYPE : std::int32_t
{
    kNone = -1,
    kGetUpFromChairBed = 26,
    kLanding = 39,
    kMountActor = 41,
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 00
    std::int8_t   packType;   // 04, a PACKAGE_TYPE
};

class TESPackage
{
public:
    PACKAGE_TYPE GetType() const { return static_cast<PACKAGE_TYPE>(packData.packType); }

    std::uint8_t unk00[0x20];  // 00
    PACKAGE_DATA packData;     // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");

// The package an actor runs, with the state of that run.
class ActorPackage
{
public:
    // Bit positions in modifiedPackageFlag.
    enum PackageFlag : std::uint32_t
    {
        kIgnoreCombat = 20,
        kWeaponsUnequipped = 21,
    };

    bool HasFlag(PackageFlag a_flag) const { return ((modifiedPackageFlag >> a_flag) & 1) != 0; }

    std::uint64_t unk00;                  // 00
    TESPackage*   package;                // 08
    void*         data;                   // 10
    std::uint32_t target;                 // 18
    std::int32_t  currentProcedureIndex;  // 1C
    float         packageStartTime;       // 20
    std::uint32_t modifiedPackageFlag;    // 24
};
static_assert(offsetof(ActorPackage, modifiedPackageFlag) == 0x24, "ActorPackage::modifiedPackageFlag offset");

class ActorProcess
{
public:
    bool        IsArrested() const;                                         // callee at 0x6fdd80
    bool        HasAttackOnSight() const;                                   // callee at 0x6e9840
    void        SetAttackOnSight(bool a_set);                               // callee at 0x6e9860
    void        HandleNonHostileCombat(Actor* a_actor, Actor* a_target);    // callee at 0x6f5730
    TESPackage* GetRunOncePackage() const;                                  // callee at 0x721f50
    void        ClearRunOncePackage(Actor* a_actor);                        // callee at 0x722000
    void        StopSceneDialogue(bool a_flag);                             // callee at 0x6fe8b0

    const TESPackage* GetRunningPackage() const { return currentPackage.package; }
    ActorPackage*     GetActivePackage() { return currentPackage.package ? &currentPackage : nullptr; }

    std::uint64_t unk00[3];        // 00
    ActorPackage  currentPackage;  // 18
};
static_assert(offsetof(ActorProcess, currentPackage) == 0x18, "ActorProcess::currentPackage offset");

class ObjectRefHandle
{
public:
    ObjectRefHandle() : handle(0) {}

    bool operator==(const ObjectRefHandle& a_other) const { return handle == a_other.handle; }
    bool operator!=(const ObjectRefHandle& a_other) const { return handle != a_other.handle; }

private:
    std::uint32_t handle;  // 00
};

class CombatGroup
{
public:
    bool AttacksPlayerOnSight() const;  // callee at 0x81f790

    std::uint64_t unk00[4];      // 00
    void*         members;       // 20
    std::uint64_t unk28;         // 28
    std::uint32_t memberCount;   // 30
};
static_assert(offsetof(CombatGroup, memberCount) == 0x30, "CombatGroup::memberCount offset");

class CombatController
{
public:
    void AddTarget(Actor* a_target);  // callee at 0x560fc0

    ObjectRefHandle GetTargetHandle() const { return targetHandle; }

    CombatGroup*    combatGroup;     // 00
    std::uint64_t   unk08[4];        // 08
    ObjectRefHandle attackerHandle;  // 28
    ObjectRefHandle targetHandle;    // 2C
};
static_assert(offsetof(CombatController, targetHandle) == 0x2C, "CombatController::targetHandle offset");

class CombatManager
{
public:
    CombatController* StartCombat(Actor* a_actor, Actor* a_target);           // callee at 0x852060
    CombatController* JoinCombatGroup(Actor* a_actor, CombatGroup* a_group);  // callee at 0x8521a0
};

class TESRace
{
public:
    // Bit positions in flags2.
    enum Flag2 : std::uint32_t
    {
        kNonHostile = 1,
    };

    bool HasFlag(Flag2 a_flag) const { return ((flags2 >> a_flag) & 1) != 0; }

    std::uint8_t  unk000[0x164];  // 000
    std::uint32_t flags2;         // 164
};
static_assert(offsetof(TESRace, flags2) == 0x164, "TESRace::flags2 offset");

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kUnconcious = 3,
    kRestrained = 6,
};

struct ActorState1
{
    std::uint32_t    unkBits00 : 21;  // bits 0 to 20
    ACTOR_LIFE_STATE lifeState : 4;   // bits 21 to 24
    std::uint32_t    unkBits25 : 7;   // bits 25 to 31
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

class TESObjectREFR
{
public:
    virtual void Slot00();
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
    virtual void Slot4F();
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
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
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
    virtual void Slot70();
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

    float           GetDistanceBetweenSquared(const TESObjectREFR* a_other, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;  // callee at 0x2f41e0
    ObjectRefHandle CreateRefHandle();                                                                                         // callee at 0x2f60c0
};

class Actor : public TESObjectREFR
{
public:
    // Bit positions in boolBits.
    enum BoolBits : std::uint32_t
    {
        kDead = 11,
    };
    // Bit positions in boolFlags.
    enum BoolFlags : std::uint32_t
    {
        kAttackOnSight = 15,
    };

    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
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
    virtual void SlotC5();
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
    virtual void SlotD4();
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
    virtual bool IsInCombat() const;  // E3

    bool StartCombat(Actor* a_target, CombatGroup* a_group);  // compared: 0x6c93b0

    bool                IsBeingRidden();                                        // callee at 0x6be200
    bool                CanFightWhileRidden(Actor* a_rider);                    // callee at 0x6ab990
    float               GetMovementSpeedFactor();                               // callee at 0x679d00
    float               GetUnarmedReach();                                      // callee at 0x6874a0
    TESFaction*         GetCrimeFaction();                                      // callee at 0x67ea40
    bool                AttackPlayerOnSight();                                  // callee at 0x690eb0
    bool                FactionAttacksPlayerOnSight();                          // callee at 0x684450
    bool                GetShouldAttackActor(Actor* a_target, std::int8_t a_flag);  // callee at 0x68c110
    InventoryEntryData* GetBestWeaponEntry(std::int32_t a_kind);                // callee at 0x68ab80
    std::int32_t        GetAggression();                                        // callee at 0x69d160
    std::int32_t        GetConfidence();                                        // callee at 0x69d1c0
    void                EndCurrentPackage(bool a_keepRunOncePackage);           // callee at 0x687080
    bool                IsRunningCombatOverride();                              // callee at 0x6c98c0
    void                UpdateAfterCombatStart(bool a_flag);                    // callee at 0x687cd0

    bool             HasBoolBit(BoolBits a_bit) const { return ((boolBits >> a_bit) & 1) != 0; }
    bool             HasBoolFlag(BoolFlags a_flag) const { return ((boolFlags >> a_flag) & 1) != 0; }
    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }

    std::uint64_t     unk008[24];        // 008
    ActorState1       actorState1;       // 0C8
    std::uint32_t     unk0CC[7];         // 0CC
    std::uint32_t     boolBits;          // 0E8
    std::uint32_t     unk0EC[3];         // 0EC
    ActorProcess*     currentProcess;    // 0F8
    std::uint64_t     unk100[12];        // 100
    CombatController* combatController;  // 160
    std::uint64_t     unk168[18];        // 168
    TESRace*          race;              // 1F8
    float             equippedWeight;    // 200
    std::uint32_t     boolFlags;         // 204
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

extern long               g_startCombatLock;    // data at 0x3243c98
extern Actor*             g_playerActor;        // data at 0x31df300, the player's actor
extern Actor*             g_player;             // data at 0x3230778, the player singleton
extern ActorEquipManager* g_actorEquipManager;  // data at 0x31a42f8
extern CombatManager*     g_combatManager;      // data at 0x3254a78
