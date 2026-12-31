// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names; function names of the sibling f4_decomp; merged units; the included shared headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; isolated partial type declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock and BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), in the form of the merged unit skyrim_shared/actors/Actor_688ba0; BSHandleRefObject::DecRefCount and BSHandleRefObject::QRefCount from src/RE/B/BSHandleRefObject.cpp of the same revision (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:210 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_4_o2.cpp:504 resembles BSHandleRefObject::QRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:61 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp:300 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// AutoMemContext, BSSpinLock: from the included bscore headers, labelled there; BSFixedString, BSFixedStringCI: from unmapped/support/FreeFunction_549640.h, labelled there
// Actor, ActorState, ActorValueOwner, ProcessLists, PlayerCharacter, TESObjectCELL, TESPackage, PACKAGE_DATA, TESDataHandler, BGSSaveLoadGame, Calendar, ExtraDataList, BSExtraData, MagicTarget, MagicTarget::SpellDispelData, IAnimationGraphManagerHolder, MovementControllerNPC, IMovementMotionDrivenControl, TESBoundObject, BSHandleRefObject, TESObjectREFR, ActorPackage, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, ActorHandle, ObjectRefHandle, BSSpinLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG calls it AIProcess
// BSTAnimationEventSink: STANDIN GUESS(low); the event sink base of a reference, BSTEventSink of animation graph events in CommonLibSSE-NG
// Actor::MoveToLow, IAnimationGraphManagerHolder::SetGraphVariable, ActorState::DoClearMoveModeBits, Actor::RestoreActorValue, Actor::InterruptCast, ProcessLists::StopCombatAndAlarmOnActor, ActorProcess::SetProcessLevelLow, ActorProcess::ClearFurniture, ActorProcess::IsArrested, TESPackage::IsInterruptPackage, Calendar::GetHour: CRASHLOGGER_PDB(59818@2026.10.24); the virtual slot of MoveToLow is the one CommonLibSSE-NG gives MovetoLow
// ACTOR_VALUE_MODIFIER, kDamage, PROCESS_TYPE, PROCESS_TYPE::kNone, kHigh, kMiddleHigh, kLow: CRASHLOGGER_PDB(59818@2026.10.24)
// PACKAGE_TYPE, kAlarm, kTrespass, kInGameDialogue: CRASHLOGGER_PDB(59818@2026.10.24)
// kForceUpdateQuestTarget, kGuard, kGettingOnOffMount, kInRandomScene, kInBleedoutAnimation, kShouldAnimGraphUpdate, kAngryWithPlayer, kIsInKillMove: CRASHLOGGER_PDB(59818@2026.10.24); bit positions of Actor::BOOL_BITS and Actor::BOOL_FLAGS
// boolBits, boolFlags, currentProcess, voiceTimer, movementController, middleLow, middleHigh, high, currentPackage, hourLastProcessed, dateLastProcessed, processLevel, globalFlags, grassCreateLock, grassTaskLock, cellFlags, postUpdateDispelList: CRASHLOGGER_PDB(59818@2026.10.24)
// packageLock, package, data, target, currentProcedureIndex, packageStartTime, modifiedPackageFlag, modifiedInterruptFlag, actorPackageFlags, preferredSpeed: CRASHLOGGER_PDB(59818@2026.10.24); ActorPackage, and data also of BaseExtraList
// parentCell, loadedData, extraList, refScale, modelState, preDestroyed: CRASHLOGGER_PDB(59818@2026.10.24); TESObjectREFR
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESPackage::packData, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, ActorState::sitSleepState, ActorState::flyState, ActorState::lifeState, ActorState::knockState, ActorState::meleeAttackState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::movingFlags, ExtraDataList::presence: GUESS(low)
// ACTOR_LIFE_STATE, kAlive, kDying, kEssentialDown, SIT_SLEEP_STATE, kNormal, ActorValue, kHealth: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::IsDead, Actor::IsInCombat, Actor::GetHandle, Actor::GetActorValueModifier, Actor::SetLifeState, NiPointer::_ptr, BSPointerHandle::_handle, BSSpinLockGuard::_lock, BSHandleRefObject::DeleteThis, BSHandleRefObject::DecRefCount, BSHandleRefObject::QRefCount, kRefCountMask, ProcessLists::GetSingleton, ActorState::Unk_14, ActorState::Unk_15, TESObjectCELL::IsInteriorCell, BSPointerHandleManagerInterface::GetSmartPointer, a_smartPointerOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kTempModifiers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Actor::ChangeFlags
// GetPackageThatIsRunning, IsTalkingToPlayer, GetTarget, ActivateLastExteriorDoor, CheckforNewPackage, RefreshHavokState, RefreshHealthAndGhostBits, EndCurrentPackage, EndDeferredKill, StopInteraction, ClearCachedFactionFightReaction, RemoveAliveActor, IsClearingData: GUESS(low); names after the merged units of the same callees, without the address suffix some of them carry
// UnloadPermanentMagic, Repath, RemoveFarSkinObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names only
// ProcessDeath: GUESS(low); the callee for an actor that is dying
// Function*: GUESS(low); callees named by address
// GetProcessLevel, IsCurrentPackageType, HasBoolBit, HasBoolFlag, SetBoolFlag, ClearBoolFlag, IsSaveGameLoading, IsRecordFlag13Set: GUESS(low); helpers named after their use
// kMoveModeBit9, kLevelMemoryContext, kInteriorBit, kSaveGameLoadingBit, kRecordFlag13, kNoMarker, kFastSpins: GUESS(low); constants the function passes or tests
// motionDrivenControl, refCount, lockOwner, lockCount, Slot*, unk*: GUESS(low); members, undeclared virtual functions and unknown ranges
// g_processLevelLock3242780, g_processLists219e570, g_player3230778, g_dataHandler219ded8, gBGSSaveLoadGame, g_calendar21a05d0, g_nullHandle219e55c, Text_191c218, CreateRefHandleId: GUESS(low); globals and callee as in the merged units
// currentThread, attempts, sleeps, acquired, level, damage, running, reevaluatePackage, inCombat, sneakVariable, a_*: GUESS(low); local and parameter names
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/forms/TESForm.h
// TESForm::RemoveChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLock.h"
#include "../../unmapped/support/FreeFunction_549640.h"
#include "../forms/TESForm.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

class Actor;
class TESObjectREFR;

enum class PROCESS_TYPE : std::int32_t
{
    kNone = -1,
    kHigh = 0,
    kMiddleHigh = 1,
    kLow = 3
};

enum class PACKAGE_TYPE : std::uint8_t
{
    kAlarm = 21,
    kTrespass = 23,
    kInGameDialogue = 28
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kAlive = 0,
    kDying = 1,
    kEssentialDown = 7
};

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0
};

enum class ACTOR_VALUE_MODIFIER : std::uint32_t
{
    kDamage = 2
};

enum class ActorValue : std::uint32_t
{
    kHealth = 24
};

// Takes the lock. The owner only adds a hold; another thread polls once, then sleeps until the count is zero.
inline void BSSpinLock::Lock(std::uint32_t a_pauses)
{
    constexpr std::uint32_t kFastSpins = 10000;

    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<long*>(&lockCount));
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t sleeps = 0;
        // atomic: take the lock only while the count is zero
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<long*>(&lockCount), 1, 0) == 0;
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between the polls
                // atomic: retry the acquire while pausing
                acquired = _InterlockedCompareExchange(reinterpret_cast<long*>(&lockCount), 1, 0) == 0;
            } while (!acquired && attempts < a_pauses);
            while (!acquired) {
                if (sleeps < kFastSpins) {
                    ++sleeps;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // atomic: retry the acquire after each sleep
                acquired = _InterlockedCompareExchange(reinterpret_cast<long*>(&lockCount), 1, 0) == 0;
            }
            _mm_lfence();  // load fence after the lock is taken
        }
        owningThread = currentThread;
        _mm_sfence();  // store fence after the owner is written
    }
}

// Holds a spin lock for the lifetime of the object.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : _lock(a_lock) { _lock.Lock(); }
    ~BSSpinLockGuard() { _lock.Unlock(); }

private:
    BSSpinLock& _lock;  // 00
};

// The name of the animation variable that tells whether the actor sneaks.
extern const char Text_191c218[];  // data at 0x191c218

extern BSSpinLock    g_processLevelLock3242780;  // data at 0x3242780
extern std::uint32_t g_nullHandle219e55c;        // data at 0x219e55c

// Fills the handle of the reference, creating one when there is none.
void CreateRefHandleId(std::uint32_t* a_outHandle, TESObjectREFR* a_ref);  // callee at 0x17e4b0

template <class T>
class BSPointerHandle;

template <class T>
class NiPointer;

// Finds the objects behind handles.
template <class T>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_smartPointerOut);  // callee at 0x17ed00
};

// Holds one reference to an object that counts its holders itself.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    // Holds the object that a handle names.
    explicit NiPointer(const BSPointerHandle<T>& a_handle) : NiPointer() { BSPointerHandleManagerInterface<T>::GetSmartPointer(a_handle, *this); }
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* get() const { return _ptr; }

private:
    T* _ptr;  // 00
};

// Names an object through the handle table; the empty handle names nothing.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : _handle(g_nullHandle219e55c) {}
    // The handle of an object; the empty handle when nothing counts the object.
    explicit BSPointerHandle(T* a_object)
    {
        if (a_object->QRefCount() == 0) {
            _handle = g_nullHandle219e55c;
        } else {
            CreateRefHandleId(&_handle, a_object);
        }
    }

    explicit operator bool() const { return _handle != 0; }

private:
    std::uint32_t _handle;  // 00
};

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// The reference count shares its word with the index of the object's handle.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    std::uint32_t QRefCount() const { return refCount & kRefCountMask; }

    void DecRefCount()
    {
        // Atomic because other threads drop references too; the last holder deletes the object.
        if (((_InterlockedExchangeAdd(&refCount, -1) - 1) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr long kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "reference count size");

class BSTAnimationEventSink
{
public:
    virtual ~BSTAnimationEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool SetGraphVariable(const BSFixedString& a_variableName, std::int32_t a_value);  // callee at 0x553580
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 00
    PACKAGE_TYPE  packType;   // 04
};
static_assert(sizeof(PACKAGE_DATA) == 0x8, "package data size");

class TESPackage : public TESForm
{
public:
    bool IsInterruptPackage() const;  // callee at 0x49c4d0

    PACKAGE_DATA packData;  // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "package data offset");

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint32_t kInteriorBit = 0;
    static constexpr std::uint32_t kRecordFlag13 = 13;

    bool IsInteriorCell() const { return ((cellFlags >> kInteriorBit) & 1) != 0; }
    bool IsRecordFlag13Set() const { return ((formFlags >> kRecordFlag13) & 1) != 0; }

    std::uint8_t  unk20[0x10];      // 20
    BSSpinLock    grassCreateLock;  // 30
    BSSpinLock    grassTaskLock;    // 38
    std::uint16_t cellFlags;        // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags offset");

class BSExtraData;

class ExtraDataList
{
public:
    void Function16edb0();  // callee at 0x16edb0

    BSExtraData*  data;       // 00
    void*         presence;   // 08
    std::uint32_t lockOwner;  // 10
    std::int32_t  lockCount;  // 14
};
static_assert(sizeof(ExtraDataList) == 0x18, "extra data list size");

class TESBoundObject;

// What a reference shows and where it stands.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    float           angle[3];         // 08
    float           location[3];      // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "reference data size");

class TESObjectREFR :
    public TESForm,                      // 00
    public BSHandleRefObject,            // 20
    public BSTAnimationEventSink,        // 30
    public IAnimationGraphManagerHolder  // 38
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void PauseCurrentDialogue();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99

    void Function1e5f50(bool a_enable);  // callee at 0x1e5f50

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
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parent cell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "reference size");

struct SpellDispelData;

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void Function5d1390(bool a_markDispelled);  // callee at 0x5d1390

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint16_t    unk10;                 // 10
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "magic target size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class ActorState
{
public:
    virtual ~ActorState();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Unk_14(bool a_value);  // 14
    virtual void Unk_15(bool a_value);  // 15

    void DoClearMoveModeBits(std::uint32_t a_bits);  // callee at 0x6e14d0

    std::uint32_t    movingFlags : 14;      // 08
    SIT_SLEEP_STATE  sitSleepState : 4;     // 08
    std::uint32_t    flyState : 3;          // 08
    ACTOR_LIFE_STATE lifeState : 4;         // 08
    std::uint32_t    knockState : 3;        // 08
    std::uint32_t    meleeAttackState : 4;  // 08
    std::uint32_t    unk0C;                 // 0C
};
static_assert(sizeof(ActorState) == 0x10, "actor state size");

// The package an actor runs and how far it is.
struct ActorPackage
{
    BSSpinLock      packageLock;            // 00
    TESPackage*     package;                // 08
    void*           data;                   // 10
    ObjectRefHandle target;                 // 18
    std::int32_t    currentProcedureIndex;  // 1C
    float           packageStartTime;       // 20
    std::uint32_t   modifiedPackageFlag;    // 24
    std::uint16_t   modifiedInterruptFlag;  // 28
    std::uint8_t    actorPackageFlags;      // 2A
    std::uint8_t    preferredSpeed;         // 2B
    std::uint32_t   unk2C;                  // 2C
};
static_assert(sizeof(ActorPackage) == 0x30, "actor package size");

class ActorProcess
{
public:
    void            Function7022e0();                                      // callee at 0x7022e0
    bool            IsArrested() const;                                    // callee at 0x6fdd80
    bool            ActivateLastExteriorDoor(TESObjectREFR* a_activator);  // callee at 0x6f6e40
    TESPackage*     GetPackageThatIsRunning();                             // callee at 0x6e9a80
    bool            IsTalkingToPlayer() const;                             // callee at 0x6f5180
    ObjectRefHandle GetTarget();                                           // callee at 0x6e9700
    void            Function7246a0(Actor* a_actor, SIT_SLEEP_STATE a_state, const ObjectRefHandle& a_furniture, std::uint32_t a_marker);  // callee at 0x7246a0
    void            RefreshHavokState(Actor* a_actor);                     // callee at 0x6f5ec0
    bool            Function6f7190();                                      // callee at 0x6f7190
    ObjectRefHandle Function725300() const;                                // callee at 0x725300
    void            ClearFurniture(Actor* a_actor);                        // callee at 0x71fec0
    void            Function728730();                                      // callee at 0x728730
    void            SetProcessLevelLow();                                  // callee at 0x6f0750
    bool            CheckforNewPackage(Actor* a_actor, bool a_force);      // callee at 0x6e8240
    void            RefreshHealthAndGhostBits(Actor* a_actor);             // callee at 0x727b20

    void*        middleLow;          // 000
    void*        middleHigh;         // 008
    void*        high;               // 010
    ActorPackage currentPackage;     // 018
    float        hourLastProcessed;  // 048
    float        dateLastProcessed;  // 04C
    std::uint8_t unk050[0xE7];       // 050
    std::uint8_t processLevel;       // 137
};
static_assert(offsetof(ActorProcess, hourLastProcessed) == 0x48, "last processed hour offset");
static_assert(offsetof(ActorProcess, currentPackage) == 0x18, "current package offset");
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "process level offset");

class IMovementMotionDrivenControl
{
public:
    virtual ~IMovementMotionDrivenControl();  // 00
    virtual void Slot01();                          // 01
    virtual void Slot02();                          // 02
    virtual void Slot03();                          // 03
    virtual void Slot04();                          // 04
};

class MovementControllerNPC
{
public:
    std::uint8_t                 unk000[0x128];        // 000
    IMovementMotionDrivenControl motionDrivenControl;  // 128
};
static_assert(offsetof(MovementControllerNPC, motionDrivenControl) == 0x128, "motion driven control offset");

class Actor :
    public TESObjectREFR,                // 000
    public MagicTarget,                  // 0A0
    public ActorValueOwner,              // 0B8
    public ActorState                    // 0C0
{
public:
    // Bit positions in boolBits.
    static constexpr std::uint32_t kForceUpdateQuestTarget = 13;
    static constexpr std::uint32_t kGuard = 30;
    // Bit positions in boolFlags.
    static constexpr std::uint32_t kGettingOnOffMount = 3;
    static constexpr std::uint32_t kInRandomScene = 4;
    static constexpr std::uint32_t kInBleedoutAnimation = 6;
    static constexpr std::uint32_t kShouldAnimGraphUpdate = 8;
    static constexpr std::uint32_t kAngryWithPlayer = 11;
    static constexpr std::uint32_t kIsInKillMove = 14;

    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void SlotDF();  // DF
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual bool IsInCombat() const;  // E3

    virtual void SlotE4();  // E4
    virtual void SlotE5();  // E5
    virtual void SlotE6();  // E6
    virtual void SlotE7();  // E7
    virtual void SlotE8();  // E8
    virtual void SlotE9();  // E9
    virtual void SlotEA();  // EA
    virtual void SlotEB();  // EB
    virtual void SlotEC();  // EC
    virtual void SlotED();  // ED
    virtual void SlotEE();  // EE
    virtual void SlotEF();  // EF
    virtual void SlotF0();  // F0
    virtual void SlotF1();  // F1
    virtual bool MoveToLow();  // F2, compared: 0x6951a0

    void        Function6a0ee0();                                                                  // callee at 0x6a0ee0
    void        RemoveFarSkinObject();                                                             // callee at 0x676030
    void        Function6a2010(bool a_force);                                                      // callee at 0x6a2010
    void        EndCurrentPackage(bool a_keepRunOncePackage);                                      // callee at 0x687080
    void        SetLifeState(ACTOR_LIFE_STATE a_state);                                            // callee at 0x693200
    float       GetActorValueModifier(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_value) const;  // callee at 0x6c5440
    void        RestoreActorValue(ActorValue a_value, float a_amount);                             // callee at 0x6c47f0
    void        InterruptCast(bool a_refund);                                                      // callee at 0x6d6690
    void        Function6d61e0(bool a_switch1, bool a_switch2, bool a_switch3, bool a_switch4);    // callee at 0x6d61e0
    void        UnloadPermanentMagic();                                                            // callee at 0x6d6520
    void        ProcessDeath();                                                                    // callee at 0x6a1170
    void        EndDeferredKill(bool a_script);                                                    // callee at 0x6cc950
    void        StopInteraction();                                                                 // callee at 0x78d010
    void        Function6c9ec0(PROCESS_TYPE a_oldLevel, PROCESS_TYPE a_newLevel);                  // callee at 0x6c9ec0
    bool        Function2e5a50();                                                                  // callee at 0x2e5a50
    void        Repath();                                                                          // callee at 0x6b6a90
    void        Function6d4c80();                                                                  // callee at 0x6d4c80
    ActorHandle GetHandle();                                                                       // callee at 0x687400

    bool HasBoolBit(std::uint32_t a_bit) const { return ((boolBits >> a_bit) & 1) != 0; }
    bool HasBoolFlag(std::uint32_t a_bit) const { return ((boolFlags >> a_bit) & 1) != 0; }
    void SetBoolFlag(std::uint32_t a_bit) { boolFlags |= 1u << a_bit; }
    void ClearBoolFlag(std::uint32_t a_bit) { boolFlags &= ~(1u << a_bit); }

    // The level of the actor's process, kNone without a process.
    PROCESS_TYPE GetProcessLevel() const
    {
        return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone;
    }

    // Tells whether the package that the process holds is of the given type.
    bool IsCurrentPackageType(PACKAGE_TYPE a_type) const
    {
        return currentProcess && currentProcess->currentPackage.package && currentProcess->currentPackage.package->packData.packType == a_type;
    }

    std::uint8_t           unk0D0[0x18];        // 0D0
    std::uint32_t          boolBits;            // 0E8
    std::uint8_t           unk0EC[0x0C];        // 0EC
    ActorProcess*          currentProcess;      // 0F8
    std::uint8_t           unk100[0x10];        // 100
    float                  voiceTimer;          // 110
    std::uint8_t           unk114[0x3C];        // 114
    MovementControllerNPC* movementController;  // 150
    std::uint8_t           unk158[0xAC];        // 158
    std::uint32_t          boolFlags;           // 204
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
static_assert(offsetof(Actor, voiceTimer) == 0x110, "voiceTimer offset");
static_assert(offsetof(Actor, movementController) == 0x150, "movementController offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "boolFlags offset");

class PlayerCharacter : public Actor
{
public:
    void ClearCachedFactionFightReaction(bool a_clearOtherActors);  // callee at 0x69cf00
    bool Function749bd0(Actor* a_actor);                            // callee at 0x749bd0
};

class ProcessLists;
extern ProcessLists* g_processLists219e570;  // data at 0x219e570

class ProcessLists
{
public:
    static ProcessLists* GetSingleton() { return g_processLists219e570; }

    void StopCombatAndAlarmOnActor(Actor* a_actor, bool a_keepAlarm);        // callee at 0x780fd0
    void RemoveAliveActor(const ActorHandle& a_handle);                      // callee at 0x77e4e0
    void Function77a940(const ActorHandle& a_handle, PROCESS_TYPE a_level);  // callee at 0x77a940
    void Function77a890(const ActorHandle& a_handle, PROCESS_TYPE a_level);  // callee at 0x77a890
    void Function77a790(const ActorHandle& a_handle, PROCESS_TYPE a_level);  // callee at 0x77a790
};

class TESDataHandler
{
public:
    bool IsClearingData() const;  // callee at 0x1c2280
};

class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kSaveGameLoadingBit = 1;

    bool IsSaveGameLoading() const { return ((globalFlags >> kSaveGameLoadingBit) & 1) != 0; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t globalFlags;    // 340
};
static_assert(offsetof(BGSSaveLoadGame, globalFlags) == 0x340, "global flags offset");

class Calendar
{
public:
    float GetHour() const;  // callee at 0x645fe0
};

extern PlayerCharacter* g_player3230778;        // data at 0x3230778
extern TESDataHandler*  g_dataHandler219ded8;   // data at 0x219ded8
extern BGSSaveLoadGame* gBGSSaveLoadGame;       // data at 0x3223e18
extern Calendar*        g_calendar21a05d0;      // data at 0x21a05d0
