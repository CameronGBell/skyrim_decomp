// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; Fallout 4 PDB names through a merged header; sibling sources f3_decomp and f4_decomp; a fo4-private name and an Address Library name through merged units; merged units).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock and BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), in the form of the merged unit skyrim_shared/actors/Actor_688ba0 (MIT); ActorHandle::ActorHandle follows the constructor of the same name in the merged unit skyrim_shared/actors/Actor_688ba0 (MIT); TestBit (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422, CC0-1.0), the by-value bit test
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_a_f4.cpp:820 resembles MovetoMiddleLow (the step to the low level of the later game; opened after the body had matched, for the names of the callees only; no body text was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 is the source of TestBit (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check, not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d79b80.cpp:16 resembles AIProcess::GetLevel (found by the origin check, not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_f4.cpp:902 resembles ActorState::GetLifeState (found by the origin check, not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_c_f2.cpp:72 resembles Actor::GetProcessLevel (found by the origin check, not opened; nothing was adapted from it; CC0-1.0)
// AutoMemContext: from bscore/AutoMemContext.h; BSSpinLock, a_pauses: from bscore/BSSpinLock.h; BSReadWriteLock: from bscore/BSReadWriteLock.h; labelled there
// BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock, attempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentThread, sleeps, acquired, kFastSpins, a_milliseconds: GUESS(low); the locals of the merged unit skyrim_shared/actors/Actor_688ba0.h
// ACTOR_LIFE_STATE, ACTOR_VALUE_MODIFIER, PACKAGE_TYPE, PROCESS_TYPE: CRASHLOGGER_PDB(59818@2026.10.24); from the generated headers
// Actor, TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, ActorState1, AIProcess, TESPackage, PACKAGE_DATA, TESObjectCELL, BaseExtraList, ExtraDataList, ProcessLists, TESDataHandler, PlayerCharacter, Calendar: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// MovementControllerAI, MovementControllerNPC, IMovementControllerRegisterInterface, IMovementMessageInterface, IMovementMotionDrivenControl: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSIntrusiveRefCounted: EXE_RTTI; through bscore/BSIntrusiveRefCounted.h
// ObjectRefHandle, ActorHandle: STANDIN GUESS(low); as the merged units name the handles; CommonLibSSE-NG has the second name for its handle template on Actor
// MovetoMiddleLow, PauseCurrentDialogue, IsDead, IsInCombat, a_notEssential, SetLifeState, GetActorValueModifier, GetHour, GetLifeState, InterruptCast, GetOccupiedFurniture, a_restoreMagicka, a_skipDialogue, currentProcess, processLevel, parentCell, extraList, boolBits, boolFlags, voiceTimer, movementController, actorState1, actorState2, sitSleepState, flyState, lifeState, knockState, meleeAttackState, packData, packFlags, packType, formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger spells the function MoveToMiddleLow; the members of the actor lie 8 bytes further on in this build
// BSExtraData, PresenceBitfield, data, presence, SpellDispelData, postUpdateDispelList, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this build has a table in BaseExtraList, as the community header notes
// SIT_SLEEP_STATE, kNormal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the value used here
// kForceUpdateQuestTarget, kGettingOnOffMount, kInRandomScene, kInBleedoutAnimation, kIsInKillMove: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bit names of the actor's two flag words
// hourLastProcessed, IsInterruptPackage, SetProcedureIndexRunning, SetProcessLevelMiddleLow, ClearFurniture, RestoreActorValue, CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// GetPackageThatIsRunning: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim_shared/actors/Actor_690780.h
// CheckforNewPackage, RemoveFarSkinObject, UnloadPermanentMagic, ClearMagicCasters, RemoveAliveActor, RemoveReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UpdateVoiceTimer, EndInterruptPackage, DispelPermanentMagic, Dispel, DoDeathStuff, FinishDying, SetHavokDeath, ClearMountDismountTimer, AddReference, AddReferenceUnique, HandleCombatProcessLevelChange, GetQuestObject, CheckCachedValueFlags, GetActorHandle, Repath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); matched to the callees here by their place in the sibling function, which is an inference
// EndDeferredKill: SIBLING(fo4-private@1b765c70, author-permission); name through the merged unit skyrim_shared/actors/Actor_6cc950
// IsActorFollowingPlayer, IsTalkingToPlayer, IsClearingData, ActivateLastExteriorDoor, StopInteraction78d010: GUESS(low); names after the merged units of the same callees
// Function16edb0, Function6a0ee0, Function6f7190, Function7022e0: GUESS(low); callees named by address
// g_processLevelLock3242780, g_processLists219e570, g_dataHandler219ded8, g_player3230778, g_calendar21a05d0, g_invalidHandle219e55c: GUESS(low); globals as in the merged units
// TestBit, GetLevel, GetProcessLevel, GetPackageType, IsHighOrMiddleHigh, IsRunningPackageType, kLiveCountMask, kForceUpdateQuestTargetBit, kFormFlagBit13, kHealth, native, package, lock, refCount: GUESS(low)
// Unk_01 to Unk_15: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); by slot number, also where the community class has a name for the slot
// Slot01 to SlotF2, unk*: GUESS(low); undeclared virtual functions and unknown ranges
// a_actor, a_modifier, a_value, a_lifeState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_flags, a_bit, a_outHandle, a_ref, a_activator, a_index, a_forced, a_dead, a_markDispelled, a_enabled, a_sitSleepState, a_fromBase, a_fromRace, a_added, a_worn, a_restored, a_script, a_oldLevel, a_newLevel, a_packageType, a_level: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSSpinLock.h"
#include "../../generated/crashlogger_pdb/types/ACTOR_LIFE_STATE.h"
#include "../../generated/crashlogger_pdb/types/ACTOR_VALUE_MODIFIER.h"
#include "../../generated/crashlogger_pdb/types/PACKAGE_TYPE.h"
#include "../../generated/crashlogger_pdb/types/PROCESS_TYPE.h"
#include "../../bscore/BSIntrusiveRefCounted.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Takes the lock. The owner only adds a hold; another thread polls once, then sleeps until the count is zero.
inline void BSSpinLock::Lock(std::uint32_t a_pauses)
{
    constexpr std::uint32_t kFastSpins = 10000;

    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t sleeps = 0;
        // atomic: take the lock only while the count is zero
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between the polls
                // atomic: retry the acquire while pausing
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            } while (!acquired && attempts < a_pauses);
            while (!acquired) {
                if (sleeps < kFastSpins) {
                    ++sleeps;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // atomic: retry the acquire after each sleep
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            _mm_lfence();  // load fence after the lock is taken
        }
        owningThread = currentThread;
        _mm_sfence();  // store fence after the owner is written
    }
}

// Holds a lock for the lifetime of the object. Declared again: the merged Actor_688ba0.h, which has this form, also brings
// an Actor of its own without most of the calls made here.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) :
        _lock(a_lock)
    {
        _lock.Lock();
    }

    // Releases the lock.
    ~BSSpinLockGuard() { _lock.Unlock(); }

private:
    BSSpinLock& _lock;  // 00
};

class Actor;
class TESObjectREFR;

// Tells whether a bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Names a reference without keeping it alive.
class ObjectRefHandle
{
public:
    explicit operator bool() const { return native != 0; }

    std::uint32_t native;  // 00
};

// The handle that names no reference.
extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// Fills the handle of a reference, creating one when there is none.
void CreateRefHandleId(std::uint32_t* a_outHandle, Actor* a_ref);  // callee at 0x17e4b0

// Names an actor without keeping it alive.
class ActorHandle
{
public:
    static constexpr std::uint32_t kLiveCountMask = 0x3FF;

    // The handle of an actor; the empty handle when nothing counts the actor.
    explicit ActorHandle(Actor* a_actor);

    std::uint32_t native;  // 00
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 00
    std::uint8_t  packType;   // 04
};

class TESPackage
{
public:
    bool IsInterruptPackage() const;  // callee at 0x49c4d0

    PACKAGE_TYPE GetPackageType() const { return static_cast<PACKAGE_TYPE>(packData.packType); }

    std::uint8_t unk00[0x20];  // 00
    PACKAGE_DATA packData;     // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "package data offset");

class TESObjectCELL
{
public:
    static constexpr std::uint32_t kFormFlagBit13 = 13;

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t formFlags;    // 10
};
static_assert(offsetof(TESObjectCELL, formFlags) == 0x10, "cell form flags offset");

class BSExtraData;
struct PresenceBitfield;

// The extra data of a reference: a chain of records and the bits that tell which types are in it. The table is there in this build.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

class ExtraDataList : public BaseExtraList
{
public:
    void Function16edb0();  // callee at 0x16edb0, removes the extra data of type 0x71

    BSReadWriteLock lock;  // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "extra data list size");

// The part of an actor that works out its behaviour.
class AIProcess
{
public:
    void Function7022e0();                                      // callee at 0x7022e0, lets go of an object the high process holds
    bool ActivateLastExteriorDoor(TESObjectREFR* a_activator);  // callee at 0x6f6e40
    TESPackage* GetPackageThatIsRunning();                      // callee at 0x6e9a80
    bool IsTalkingToPlayer() const;                             // callee at 0x6f5180
    void FinishDying(Actor* a_actor);                           // callee at 0x6f5ec0
    void SetProcedureIndexRunning(std::int32_t a_index);        // callee at 0x6e9ae0
    bool Function6f7190() const;                                // callee at 0x6f7190, reads a flag of the high process
    void ClearMountDismountTimer();                             // callee at 0x728730
    void SetProcessLevelMiddleLow();                            // callee at 0x6f0650
    ObjectRefHandle GetOccupiedFurniture() const;               // callee at 0x725300
    void ClearFurniture(Actor* a_actor);                        // callee at 0x71fec0
    bool CheckforNewPackage(Actor* a_actor, bool a_forced);     // callee at 0x6e8240
    void CheckCachedValueFlags(Actor* a_actor);                 // callee at 0x727b20

    PROCESS_TYPE GetLevel() const { return static_cast<PROCESS_TYPE>(processLevel); }

    // Whether the actor is simulated closely.
    bool IsHighOrMiddleHigh() const { return GetLevel() == PROCESS_TYPE::kHigh || GetLevel() == PROCESS_TYPE::kMiddleHigh; }

    std::uint8_t unk00[0x20];        // 00
    TESPackage*  package;            // 20
    std::uint8_t unk28[0x20];        // 28
    float        hourLastProcessed;  // 48
    std::uint8_t unk4C[0xEB];        // 4C
    std::uint8_t processLevel;       // 137
};
static_assert(offsetof(AIProcess, package) == 0x20, "package offset");
static_assert(offsetof(AIProcess, hourLastProcessed) == 0x48, "last processed hour offset");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "process level offset");

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();
};

class MovementControllerAI :
    public IMovementControllerRegisterInterface,  // 000
    public BSIntrusiveRefCounted                  // 008
{
public:
    std::uint32_t unk00C;         // 00C
    std::uint8_t  unk010[0x110];  // 010, the arrays of arbiters and agents and what follows them
};
static_assert(sizeof(MovementControllerAI) == 0x120, "movement controller base size");

class IMovementMessageInterface
{
public:
    virtual ~IMovementMessageInterface();
};

class IMovementMotionDrivenControl
{
public:
    virtual ~IMovementMotionDrivenControl();
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
};

// Moves an actor. Only the bases up to the one that is called are declared.
class MovementControllerNPC :
    public MovementControllerAI,         // 000
    public IMovementMessageInterface,    // 120
    public IMovementMotionDrivenControl  // 128
{
};
static_assert(sizeof(MovementControllerNPC) == 0x130, "movement controller partial size");

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E();
    virtual void PauseCurrentDialogue();  // 4F
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63();
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B();
    virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73();
    virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B();
    virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F();
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83();
    virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B();
    virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F();
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93();
    virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();
    virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D();
    virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    bool GetQuestObject();            // callee at 0x2e5a50, asks the extra data
    void SetHavokDeath(bool a_dead);  // callee at 0x1e5f50, sets or clears form flag 16

    std::uint8_t   unk08[0x20];  // 08
    std::uint32_t  refCount;     // 28
    std::uint8_t   unk2C[0x34];  // 2C
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[8];     // 68
    ExtraDataList  extraList;    // 70
    std::uint8_t   unk90[0x10];  // 90
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "reference count offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parent cell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "reference size");

struct SpellDispelData;

// What magic effects act on.
class MagicTarget
{
public:
    virtual ~MagicTarget();

    void Dispel(bool a_markDispelled);  // callee at 0x5d1390, ends the active effects

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
    std::uint8_t     unk11;                 // 11
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "magic target size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

// How an actor sits or sleeps.
enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0
};

struct ActorState1
{
    std::uint32_t unk00 : 14;            // 00:00
    std::uint32_t sitSleepState : 4;     // 00:14
    std::uint32_t flyState : 3;          // 00:18
    std::uint32_t lifeState : 4;         // 00:21
    std::uint32_t knockState : 3;        // 00:25
    std::uint32_t meleeAttackState : 4;  // 00:28
};

class ActorState
{
public:
    virtual ~ActorState();
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04();
    virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08();
    virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10();
    virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13();
    virtual bool Unk_14(SIT_SLEEP_STATE a_sitSleepState);  // 14
    virtual bool Unk_15(bool a_enabled);  // 15

    ACTOR_LIFE_STATE GetLifeState() const { return static_cast<ACTOR_LIFE_STATE>(actorState1.lifeState); }

    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "actor state size");

class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    static constexpr std::uint32_t kForceUpdateQuestTargetBit = 13;                             // of boolBits
    static constexpr std::uint32_t kForceUpdateQuestTarget = 1u << kForceUpdateQuestTargetBit;  // of boolBits
    static constexpr std::uint32_t kGettingOnOffMount = 1u << 3;                                // of boolFlags
    static constexpr std::uint32_t kInRandomScene = 1u << 4;                                    // of boolFlags
    static constexpr std::uint32_t kInBleedoutAnimation = 1u << 6;                              // of boolFlags
    static constexpr std::uint32_t kIsInKillMove = 1u << 14;                                    // of boolFlags
    static constexpr std::int32_t kHealth = 24;                                                 // an actor value

    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1();
    virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD();
    virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1();
    virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5();
    virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD();
    virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5();
    virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9();
    virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD();
    virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1();
    virtual void SlotE2();
    virtual bool IsInCombat() const;  // E3
    virtual void SlotE4(); virtual void SlotE5(); virtual void SlotE6(); virtual void SlotE7();
    virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA(); virtual void SlotEB();
    virtual void SlotEC(); virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF();
    virtual void SlotF0(); virtual void SlotF1(); virtual void SlotF2();
    virtual bool MovetoMiddleLow();  // F3, compared: 0x6959f0

    void Function6a0ee0();                                                                     // callee at 0x6a0ee0
    void RemoveFarSkinObject();                                                                // callee at 0x676030
    void EndInterruptPackage(bool a_skipDialogue);                                             // callee at 0x687080
    void InterruptCast(bool a_restoreMagicka);                                                 // callee at 0x6d6690
    void UpdateVoiceTimer(bool a_forced);                                                      // callee at 0x6a2010, runs down the voice timer
    void DispelPermanentMagic(bool a_fromBase, bool a_fromRace, bool a_added, bool a_worn);    // callee at 0x6d61e0
    void UnloadPermanentMagic();                                                               // callee at 0x6d6520
    void DoDeathStuff();                                                                       // callee at 0x6a1170
    void SetLifeState(ACTOR_LIFE_STATE a_lifeState);                                           // callee at 0x693200
    float GetActorValueModifier(ACTOR_VALUE_MODIFIER a_modifier, std::int32_t a_value) const;  // callee at 0x6c5440
    void RestoreActorValue(std::int32_t a_value, float a_restored);                            // callee at 0x6c47f0
    void EndDeferredKill(bool a_script);                                                       // callee at 0x6cc950
    void StopInteraction78d010();                                                              // callee at 0x78d010
    void HandleCombatProcessLevelChange(PROCESS_TYPE a_oldLevel, PROCESS_TYPE a_newLevel);     // callee at 0x6c9ec0, tells the combat controller
    ActorHandle GetActorHandle();                                                              // callee at 0x687400
    void Repath();                                                                             // callee at 0x6b6a90
    void ClearMagicCasters();                                                                  // callee at 0x6d4c80

    // The level of the actor's process, kNone without a process.
    PROCESS_TYPE GetProcessLevel() const
    {
        return currentProcess ? currentProcess->GetLevel() : PROCESS_TYPE::kNone;
    }

    // Whether the actor's package is of the given type.
    bool IsRunningPackageType(PACKAGE_TYPE a_packageType) const
    {
        return currentProcess && currentProcess->package && currentProcess->package->GetPackageType() == a_packageType;
    }

    std::uint8_t           unk0D0[0x18];        // 0D0
    std::uint32_t          boolBits;            // 0E8
    std::uint8_t           unk0EC[0xC];         // 0EC
    AIProcess*             currentProcess;      // 0F8
    std::uint8_t           unk100[0x10];        // 100
    float                  voiceTimer;          // 110
    std::uint8_t           unk114[0x3C];        // 114
    MovementControllerNPC* movementController;  // 150
    std::uint8_t           unk158[0xAC];        // 158
    std::uint32_t          boolFlags;           // 204
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "bool bits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "process offset");
static_assert(offsetof(Actor, voiceTimer) == 0x110, "voice timer offset");
static_assert(offsetof(Actor, movementController) == 0x150, "movement controller offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "bool flags offset");

inline ActorHandle::ActorHandle(Actor* a_actor)
{
    if ((a_actor->refCount & kLiveCountMask) == 0) {
        native = g_invalidHandle219e55c;
    } else {
        CreateRefHandleId(&native, a_actor);
    }
}

// The lists of actors by process level.
class ProcessLists
{
public:
    void AddReference(const ActorHandle& a_actor, PROCESS_TYPE a_level);        // callee at 0x77a890, adds the actor to the list of the level
    void RemoveReference(const ActorHandle& a_actor, PROCESS_TYPE a_level);     // callee at 0x77a940
    void RemoveAliveActor(const ActorHandle& a_actor);                          // callee at 0x77e4e0
    void AddReferenceUnique(const ActorHandle& a_actor, PROCESS_TYPE a_level);  // callee at 0x77a790, adds the actor to another list of the level
};

class TESDataHandler
{
public:
    bool IsClearingData() const;  // callee at 0x1c2280
};

class PlayerCharacter
{
public:
    bool IsActorFollowingPlayer(Actor* a_actor);  // callee at 0x749de0
};

class Calendar
{
public:
    float GetHour() const;  // callee at 0x645fe0
};

extern BSSpinLock       g_processLevelLock3242780;  // data at 0x3242780, held while an actor changes its process level
extern ProcessLists*    g_processLists219e570;      // data at 0x219e570
extern TESDataHandler*  g_dataHandler219ded8;       // data at 0x219ded8
extern PlayerCharacter* g_player3230778;            // data at 0x3230778
extern Calendar*        g_calendar21a05d0;          // data at 0x21a05d0
