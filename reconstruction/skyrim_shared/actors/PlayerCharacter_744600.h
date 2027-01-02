// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; merged units of this project; the public Fallout 4 sibling, through merged units; the FNV sibling and the Fallout 3 sibling, for names and resemblances).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the two GetSmartPointer and IsCurrent, from the merged units bscore/BSPointerHandleManagerInterface_17ed00 and skyrim_shared/refs/BSPointerHandle_17ebe0; IncRefCount, DecRefCount, NiPointer, BSPointerHandle and BSPointerHandleSmartPointer, from the merged headers skyrim_shared/refs/BSHandleRefObject.h, BSPointerHandle_2676c0.h, BSPointerHandleLookup.h and skyrim/ai/BSPointerHandleManagerInterface.h; no other body; NiPoint3 and NiMatrix3 are in the included gamebryo/nimain/NiPoint3_2dfa60.h and NiTransform_3508d0.h, labelled there. This file defines no bodies of either.
// PlayerCharacter::ExecuteCellTransition, PlayerCharacter::MoveToPositionInWorldSpace, PlayerCharacter::ResetCombatGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// Pathing, TESWorldSpace, JobList, JobList::Submit, JobList::Finish, JobList::CallClear, GetJobListByIndex, ToggleLoadingMenu: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the members used here are declared
// ProcessLists::UpdateNonHighActors, ProcessLists::UpdateMiddleLowActors, ProcessLists::UpdateMiddleHighActors, ProcessLists::UpdateLowProcessStaticGameTimeValues, ProcessLists::UpdateHighActors: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess, ActorProcess::ComputeLastTimeProcessed, Calendar::GetGameDaysPassed, Actor::GetMount, Actor::IsOnFlyingMount, Actor::IsOverEncumbered, Actor::EvaluatePackage, Actor::StopMovement, Actor::StopInteractingQuick, TESObjectREFR::IsAnOwner, TESObjectREFR::GetWorldSpace, TESObjectREFR::MoveRefToNewSpace, GetScriptEventSourceHolder, BSSoundHandle::IsValid, BGSSaveLoadManager: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectCELL, TESObjectREFR, Actor, PlayerCharacter, BGSLocation, ProcessLists, Calendar, TES, ScriptEventSourceHolder, bhkCharacterController, Setting, BSSoundHandle, BSTArray, BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTEventSource, BSTEventSource::SendEvent, PositionPlayerEvent, EVENT_TYPE, TESFastTravelEndEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// GetFormDetailedString, SetParentCell, IsDead, SetPosition, StopCombat, GetCurrentLocation, GetParentCell, GetCharController, IsFlying, fastTraveling, lastRiddenMount, type, data, name, sourceFiles, formFlags, formID, inGameFormFlags, formType, sinks, pendingRegisters, pendingUnregisters, lock, notifying, capacity, size, parentCell, currentProcess, flyState, sitSleepState, lifeState, actorState2, fallTime, horseLocMarker, sleepSeconds, sleeping, runSchedules, soundID, assumeSuccess, state, FLY_STATE, kNone, kCruising, kPerching, kPreUpdatePackages, kPostUpdatePackages, GetHoursPassed, GetFloat, GetBool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, BSPathingLockData, PathingLockData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the caller sees is declared
// RestoreHealth, ComputeTeleportDoorPathLength: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ProcessHighActorsForFastTravel, StartFlight, owningThread, lockCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// angle, location: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// BSHandleRefObject, BSHandleRefObject::DeleteThis, IncRefCount, DecRefCount, GetRefCount, kRefCountMask, NiPointer, NiPointer::operator=, NiPointer::get, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, value_type, a_handle, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here again, as the merged headers skyrim_shared/refs/BSPointerHandleLookup.h and BSHandleRefObject.h have them
// BSPointerHandleSmartPointer: STANDIN GUESS(low); the name the merged header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this smart pointer
// HandleEntry, HandleEntry::IsInUse, GetAge, IsCurrent, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, refCount, unk0C, flags, unk04, ptr, handle, a_out, a_entry, a_object, a_index, a_age, index, age, old: STANDIN GUESS(low); most as in the merged units named above
// _InterlockedIncrement, _InterlockedDecrement, strlen: OBSERVED; compiler intrinsics through <intrin.h>, and a C library function declared here
// ActorHandle, ObjectRefHandle, ActorRefPtr, ObjectRefPtr, g_nullHandle219e55c, a_text: GUESS(low); as in the merged skyrim/ai/BSPointerHandleManagerInterface.h
// MakePathingLocation, DOOR_LOCK_DISPOSITION, CheckforNewPackage, ResolveHandle75adf0, gDefaultSoundHandle, loopSound, loopSoundCounter: GUESS(low); as in merged units of this project
// JobScope, IsSittingOrSleeping, GetHorseMarker, GetFastTravelSpeed6924f0, DetachReference2bfe20, BSsprintf, pos: GUESS(low)
// positionPlayerSource, fastTravelEndSource, moveState, otherState, actorHandle, hours, kDoorLockDisposition0, kFlyNone, kFlyPerching: GUESS(low)
// g_saveOnTravelSetting, g_fastTravelSpeedMultSetting, g_flyingMountTravelSpeedSetting, g_flyingMountArrivalHeightSetting, g_purgeUnusedOnTravelSetting: GUESS(low)
// g_playerHandle3230774, g_pathing31df208, g_player3230778, g_processLists219e570, g_calendar21a05d0, g_saveLoadManager3223e60, g_tes32303b8, g_mountMarkerDistance20b7168, g_flyingMountDeparture3244c90, kNoPathLengthMessage192a540: GUESS(low)
// TESObjectREFR::Get3D1, TESObjectREFR::GetScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SIT_SLEEP_STATE::kWaitingForSitAnim, SIT_SLEEP_STATE::kWantToStand, SIT_SLEEP_STATE::kWaitingForSleepAnim, SIT_SLEEP_STATE::kWantToWake: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in an unnamed enumeration of Actor here
// FormType::ActorCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as the constant kActorCharacter of TESForm here
// PlayerCharacter::GetAdjustedAnimationDelta, ActorProcess::GetAnimationDelta, TESObjectREFR::AsActor, Actor::IsChangingSitState, Actor::IsChangingSleepState: GUESS(low)
// Function<address>, Slot<number>, unk<offset>, a_*: GUESS(low); the numbers are addresses, slots and offsets
// Resemblance (CC0-1.0; each found by the origin check after drafting, not opened while drafting, nothing adapted from it): Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount; Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer; Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_3_o2.cpp:861 resembles NiPointer::operator=; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer; Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor; Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:56903 resembles BSSoundHandle::operator=
#pragma once

#include <cstddef>
#include <intrin.h>

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../gamebryo/nimain/NiTransform_3508d0.h"
extern "C" size_t strlen(const char* a_text);           // the C library function
extern "C" int BSsprintf(char* a_buffer, size_t a_size, const char* a_format, ...);  // callee at 0x118990

// The counted base of objects that handles name. The low bits of the count are the references; the
// handle lookup compares the bits above them with the handle's index.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    unsigned int GetRefCount() const { return static_cast<unsigned int>(refCount); }

    static constexpr unsigned int kRefCountMask = 0x3FF;

    long         refCount;  // 08
    unsigned int unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// One place of the table that handles index.
struct HandleEntry
{
    static constexpr unsigned int kAgeMask = 0x3F00000;  // the bits that an entry and its handle have in common
    static constexpr unsigned int kInUseBit = 1u << 26;  // set in the flags of an entry that stands for an object

    // Whether the entry stands for an object.
    bool IsInUse() const { return (flags & kInUseBit) != 0; }
    // The age, as a handle to the entry carries it.
    unsigned int GetAge() const { return flags & kAgeMask; }

    unsigned int       flags;  // 00
    unsigned int       unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];

// A reference-counting pointer. Assignment takes the new reference before it drops the old one.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        if (ptr != a_rhs) {
            T* const old = ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const noexcept { return ptr; }
    T* operator->() const noexcept { return ptr; }
    explicit operator bool() const noexcept { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

extern const unsigned int g_nullHandle219e55c;  // rva: 0x219e55c

// Names a placed object by its place in the handle table; zero names nothing.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(g_nullHandle219e55c) {}
    explicit BSPointerHandle(unsigned int a_handle) : handle(a_handle) {}
    // A copy takes the number only and leaves the reference count of the object alone.
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}
    BSPointerHandle& operator=(const BSPointerHandle& a_rhs) = default;

    unsigned int handle;  // 00
};

// Finds the objects that handles name. The bodies follow the listings of the lookups but are not compared here; the merged
// units of the lookups are bscore/BSPointerHandleManagerInterface_17ed00, skyrim_shared/refs/BSPointerHandle_17ebe0 and
// skyrim_shared/refs/BSPointerHandle_2676c0.
template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // Points a_out at the object that the handle names, or at nothing when the handle is empty or stale. Returns whether
    // a_out holds an object. Own bodies at 0x17ed00 (TESObjectREFR) and 0x2676c0 (Actor).
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const unsigned int handle = a_handle.handle;
        if (handle != 0) {
            const unsigned int index = handle & kIndexMask;
            const unsigned int age = handle & HandleEntry::kAgeMask;
            const HandleEntry& entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if (!IsCurrent(entry, a_out, index, age)) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

    // The same for a handle that may change: a stale one is emptied. Own bodies at 0x17ebe0 (TESObjectREFR)
    // and 0x18ff80 (Actor).
    static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const unsigned int handle = a_handle.handle;
        if (handle != 0) {
            const unsigned int index = handle & kIndexMask;
            const unsigned int age = handle & HandleEntry::kAgeMask;
            const HandleEntry& entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if (!IsCurrent(entry, a_out, index, age)) {
                a_handle.handle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

private:
    static constexpr unsigned int kIndexMask = 0xFFFFF;  // the bits of a handle that pick its table entry
    static constexpr unsigned int kIndexShift = 11;      // the bits of an object's count from here on hold its table index

    // Whether the entry still stands for the handle: it is in use and of the handle's age, and the object carries the
    // handle's index. The object is not looked at when the entry already says no.
    static bool IsCurrent(const HandleEntry& a_entry, const NiPointer<T>& a_object, unsigned int a_index, unsigned int a_age)
    {
        if (!a_entry.IsInUse() || a_entry.GetAge() != a_age) {
            return false;
        }
        return (a_object->GetRefCount() >> kIndexShift) == a_index;
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
    explicit BSPointerHandleSmartPointer(BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};
class Actor;
class BGSLocation;
class NiAVObject;
class PlayerCharacter;
class TESObjectREFR;
class TESWorldSpace;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const ActorHandle   g_playerHandle3230774;  // rva: 0x3230774

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A place that a path can start or end at. Only what its users see here is declared.
class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0

    NiPoint3      pos;        // 00
    unsigned int unk0C;      // 0C
    unsigned long long unk10[4];   // 10
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// What a path search remembers about the locks of the actor it works for. Only the counted base is declared.
class BSPathingLockData
{
public:
    virtual ~BSPathingLockData();  // 00

    unsigned int refCount;  // 08
    unsigned int unk0C;     // 0C
};
static_assert(sizeof(BSPathingLockData) == 0x10, "BSPathingLockData size");

// The lock data of one actor.
class PathingLockData : public BSPathingLockData
{
public:
    PathingLockData(const ActorHandle& a_actor, bool a_flag);  // callee at 0x4e2480
    ~PathingLockData() override;                               // 00, callee at 0x4e2550

    ActorHandle   actorHandle;  // 10
    unsigned int unk14;        // 14
    unsigned long long unk18[5];     // 18
    bool          unk40;        // 40
};
static_assert(sizeof(PathingLockData) == 0x48, "PathingLockData size");

// What a path search does with a locked door. Only the value used here is declared.
enum DOOR_LOCK_DISPOSITION : int
{
    kDoorLockDisposition0 = 0
};

// The game's side of the path search.
class Pathing
{
public:
    BSPathingLocation MakePathingLocation(const PlayerCharacter* a_player);  // callee at 0x4d71a0
    BSPathingLocation MakePathingLocation(const TESObjectREFR* a_ref);       // callee at 0x4d7280

    // The length of the way between two places through teleport doors; the largest float when there is none.
    float ComputeTeleportDoorPathLength(const BSPathingLocation& a_from, const BSPathingLocation& a_to, float a_maxDistance, BSPathingLockData* a_lockData,
        DOOR_LOCK_DISPOSITION a_lockDisposition);  // callee at 0x4d9a50
};
extern Pathing* g_pathing31df208;  // rva: 0x31df208

// A dynamically sized array header.
template <class T>
struct BSTArray
{
    T*           data;      // 00
    unsigned int capacity;  // 08
    unsigned int unk0C;     // 0C
    unsigned int size;      // 10
    unsigned int unk14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// A spin lock protecting shared structures.
struct BSSpinLock
{
    unsigned int owningThread;  // 00
    unsigned int lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// Something that listeners can be told about.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);

    BSTArray<void*> sinks;               // 00
    BSTArray<void*> pendingRegisters;    // 18
    BSTArray<void*> pendingUnregisters;  // 30
    BSSpinLock      lock;                // 48
    bool            notifying;           // 50
    unsigned char   unk51;               // 51
    unsigned short  unk52;               // 52
    unsigned int    unk54;               // 54
};
static_assert(sizeof(BSTEventSource<int>) == 0x58, "BSTEventSource size");

// Tells that the player is being put somewhere else.
struct PositionPlayerEvent
{
    enum EVENT_TYPE : int
    {
        kPreUpdatePackages = 1,   // before the player is moved
        kPostUpdatePackages = 2   // after the loading screen is asked for
    };

    EVENT_TYPE type;  // 00
};

// Tells that a fast travel is over.
struct TESFastTravelEndEvent
{
    float hours;  // 00
};

// Where the scripts hear about events.
class ScriptEventSourceHolder
{
public:
    unsigned char                          unk0000[0x1238];      // 0000
    BSTEventSource<TESFastTravelEndEvent> fastTravelEndSource;  // 1238
};
static_assert(offsetof(ScriptEventSourceHolder, fastTravelEndSource) == 0x1238, "fastTravelEndSource offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

// A form of the game's data.
class TESForm
{
public:
    virtual ~TESForm();  // 000
    virtual void Slot01();  // 001
    virtual void Slot02();  // 002
    virtual void Slot03();  // 003
    virtual void Slot04();  // 004
    virtual void Slot05();  // 005
    virtual void Slot06();  // 006
    virtual void Slot07();  // 007
    virtual void Slot08();  // 008
    virtual void Slot09();  // 009
    virtual void Slot0A();  // 00A
    virtual void Slot0B();  // 00B
    virtual void Slot0C();  // 00C
    virtual void Slot0D();  // 00D
    virtual void Slot0E();  // 00E
    virtual void Slot0F();  // 00F
    virtual void Slot10();  // 010
    virtual void Slot11();  // 011
    virtual void Slot12();  // 012
    virtual void Slot13();  // 013
    virtual void Slot14();  // 014
    virtual void Slot15();  // 015
    virtual void GetFormDetailedString(char* a_buffer, unsigned int a_size);  // 016
    virtual void Slot17();  // 017
    virtual void Slot18();  // 018
    virtual void Slot19();  // 019
    virtual void Slot1A();  // 01A
    virtual void Slot1B();  // 01B
    virtual void Slot1C();  // 01C
    virtual void Slot1D();  // 01D
    virtual void Slot1E();  // 01E
    virtual void Slot1F();  // 01F
    virtual void Slot20();  // 020
    virtual void Slot21();  // 021
    virtual void Slot22();  // 022
    virtual void Slot23();  // 023
    virtual void Slot24();  // 024
    virtual void Slot25();  // 025
    virtual void Slot26();  // 026
    virtual void Slot27();  // 027
    virtual void Slot28();  // 028
    virtual void Slot29();  // 029
    virtual void Slot2A();  // 02A
    virtual void Slot2B();  // 02B
    virtual void Slot2C();  // 02C
    virtual void Slot2D();  // 02D
    virtual void Slot2E();  // 02E
    virtual void Slot2F();  // 02F
    virtual void Slot30();  // 030
    virtual void Slot31();  // 031
    virtual void Slot32();  // 032
    virtual void Slot33();  // 033
    virtual void Slot34();  // 034
    virtual void Slot35();  // 035
    virtual void Slot36();  // 036
    virtual void Slot37();  // 037
    virtual void Slot38();  // 038
    virtual void Slot39();  // 039
    virtual void Slot3A();  // 03A

    // The form type of an actor in the world.
    static constexpr unsigned char kActorCharacter = 62;

    void*          sourceFiles;      // 08
    unsigned int   formFlags;        // 10
    unsigned int   formID;           // 14
    unsigned short inGameFormFlags;  // 18
    unsigned char  formType;         // 1A
    unsigned char  unk1B;            // 1B
    unsigned int   unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A part of the world that is loaded as one piece.
class TESObjectCELL : public TESForm
{
public:
    void DetachReference2bfe20(TESObjectREFR* a_ref);  // callee at 0x2bfe20
};

// A named place of the game.
class BGSLocation : public TESForm
{
public:
    ObjectRefHandle GetHorseMarker() const { return horseLocMarker; }

    unsigned char    unk20[0x48];     // 20
    ObjectRefHandle horseLocMarker;  // 68
};
static_assert(offsetof(BGSLocation, horseLocMarker) == 0x68, "BGSLocation::horseLocMarker offset");

// Something that is placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 03B
    virtual void Slot3C();  // 03C
    virtual void Slot3D();  // 03D
    virtual void Slot3E();  // 03E
    virtual void Slot3F();  // 03F
    virtual void Slot40();  // 040
    virtual void Slot41();  // 041
    virtual void Slot42();  // 042
    virtual void Slot43();  // 043
    virtual void Slot44();  // 044
    virtual void Slot45();  // 045
    virtual void Slot46();  // 046
    virtual void Slot47();  // 047
    virtual void Slot48();  // 048
    virtual void Slot49();  // 049
    virtual void Slot4A();  // 04A
    virtual void Slot4B();  // 04B
    virtual void Slot4C();  // 04C
    virtual void Slot4D();  // 04D
    virtual void Slot4E();  // 04E
    virtual void Slot4F();  // 04F
    virtual void Slot50();  // 050
    virtual void Slot51();  // 051
    virtual void Slot52();  // 052
    virtual void Slot53();  // 053
    virtual void Slot54();  // 054
    virtual void Slot55();  // 055
    virtual void Slot56();  // 056
    virtual void Slot57();  // 057
    virtual void Slot58();  // 058
    virtual void Slot59();  // 059
    virtual void Slot5A();  // 05A
    virtual void Slot5B();  // 05B
    virtual void Slot5C();  // 05C
    virtual void Slot5D();  // 05D
    virtual void Slot5E();  // 05E
    virtual void Slot5F();  // 05F
    virtual void Slot60();  // 060
    virtual void Slot61();  // 061
    virtual void Slot62();  // 062
    virtual void Slot63();  // 063
    virtual void Slot64();  // 064
    virtual void Slot65();  // 065
    virtual void Slot66();  // 066
    virtual void Slot67();  // 067
    virtual void Slot68();  // 068
    virtual void Slot69();  // 069
    virtual void Slot6A();  // 06A
    virtual void Slot6B();  // 06B
    virtual void Slot6C();  // 06C
    virtual void Slot6D();  // 06D
    virtual void Slot6E();  // 06E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 06F
    virtual void Slot70();  // 070
    virtual void Slot71();  // 071
    virtual void Slot72();  // 072
    virtual void Slot73();  // 073
    virtual void Slot74();  // 074
    virtual void Slot75();  // 075
    virtual void Slot76();  // 076
    virtual void Slot77();  // 077
    virtual void Slot78();  // 078
    virtual void Slot79();  // 079
    virtual void Slot7A();  // 07A
    virtual void Slot7B();  // 07B
    virtual void Slot7C();  // 07C
    virtual void Slot7D();  // 07D
    virtual void Slot7E();  // 07E
    virtual void Slot7F();  // 07F
    virtual void Slot80();  // 080
    virtual void Slot81();  // 081
    virtual void Slot82();  // 082
    virtual void Slot83();  // 083
    virtual void Slot84();  // 084
    virtual void Slot85();  // 085
    virtual void Slot86();  // 086
    virtual void Slot87();  // 087
    virtual void Slot88();  // 088
    virtual void Slot89();  // 089
    virtual void Slot8A();  // 08A
    virtual void Slot8B();  // 08B
    virtual void Slot8C();  // 08C
    virtual void Slot8D();  // 08D
    virtual void Slot8E();  // 08E
    virtual void Slot8F();  // 08F
    virtual void Slot90();  // 090
    virtual void Slot91();  // 091
    virtual void Slot92();  // 092
    virtual void Slot93();  // 093
    virtual void Slot94();  // 094
    virtual void Slot95();  // 095
    virtual void Slot96();  // 096
    virtual void Slot97();  // 097
    virtual void SetParentCell(TESObjectCELL* a_cell);  // 098
    virtual bool IsDead(bool a_notEssential) const;  // 099
    virtual void Slot9A();  // 09A
    virtual void Slot9B();  // 09B
    virtual void Slot9C();  // 09C
    virtual void Slot9D();  // 09D
    virtual void Slot9E();  // 09E
    virtual void Slot9F();  // 09F

    inline Actor*  AsActor();
    float          GetScale() const;                                                             // callee at 0x2e6f30
    BGSLocation*   GetCurrentLocation() const;                                                   // callee at 0x2f3b70
    TESWorldSpace* GetWorldSpace() const;                                                        // callee at 0x2f3e00
    bool           IsAnOwner(const Actor* a_actor, bool a_checkFactions, bool a_checkBase) const;  // callee at 0x300cf0
    void           MoveRefToNewSpace(TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);        // callee at 0x2f1e50

    TESObjectCELL* GetParentCell() const { return parentCell; }

    unsigned char   unk30[0x18];  // 30
    NiPoint3       angle;        // 48
    NiPoint3       location;     // 54
    TESObjectCELL* parentCell;   // 60
    unsigned char   unk68[0x58];  // 68
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

// How a flying actor moves.
enum class FLY_STATE : unsigned int
{
    kNone = 0,
    kCruising = 2,
    kPerching = 5
};

// The part of an actor that decides what it does.
class ActorProcess
{
public:
    void Function6ffbe0();                                  // callee at 0x6ffbe0
    bool CheckforNewPackage(Actor* a_actor, bool a_flag);  // callee at 0x6e8240
    void ComputeLastTimeProcessed();                        // callee at 0x6e8370
    // How far the current animation moved the actor.
    const NiPoint3& GetAnimationDelta() const;              // callee at 0x7023c0
};

// Moves an actor through the physics world.
class bhkCharacterController
{
public:
    unsigned char unk000[0x21C];  // 000
    float        fallTime;       // 21C
};
static_assert(offsetof(bhkCharacterController, fallTime) == 0x21C, "fallTime offset");

// Somebody who acts on their own.
class Actor : public TESObjectREFR
{
public:
    virtual void SlotA0();  // 0A0
    virtual void SlotA1();  // 0A1
    virtual void SlotA2();  // 0A2
    virtual void SlotA3();  // 0A3
    virtual void SlotA4();  // 0A4
    virtual void SlotA5();  // 0A5
    virtual void SlotA6();  // 0A6
    virtual void SlotA7();  // 0A7
    virtual void SlotA8();  // 0A8
    virtual void SetPosition(const NiPoint3& a_position, bool a_updateCharController);  // 0A9
    virtual void SlotAA();  // 0AA
    virtual void SlotAB();  // 0AB
    virtual void SlotAC();  // 0AC
    virtual void SlotAD();  // 0AD
    virtual void SlotAE();  // 0AE
    virtual void SlotAF();  // 0AF
    virtual void SlotB0();  // 0B0
    virtual void SlotB1();  // 0B1
    virtual void SlotB2();  // 0B2
    virtual void SlotB3();  // 0B3
    virtual void SlotB4();  // 0B4
    virtual void SlotB5();  // 0B5
    virtual void SlotB6();  // 0B6
    virtual void SlotB7();  // 0B7
    virtual void SlotB8();  // 0B8
    virtual void SlotB9();  // 0B9
    virtual void SlotBA();  // 0BA
    virtual void SlotBB();  // 0BB
    virtual void SlotBC();  // 0BC
    virtual void SlotBD();  // 0BD
    virtual void SlotBE();  // 0BE
    virtual void SlotBF();  // 0BF
    virtual void SlotC0();  // 0C0
    virtual void SlotC1();  // 0C1
    virtual void SlotC2();  // 0C2
    virtual void SlotC3();  // 0C3
    virtual void SlotC4();  // 0C4
    virtual void SlotC5();  // 0C5
    virtual void SlotC6();  // 0C6
    virtual void SlotC7();  // 0C7
    virtual void SlotC8();  // 0C8
    virtual void SlotC9();  // 0C9
    virtual void SlotCA();  // 0CA
    virtual void SlotCB();  // 0CB
    virtual void SlotCC();  // 0CC
    virtual void SlotCD();  // 0CD
    virtual void SlotCE();  // 0CE
    virtual void SlotCF();  // 0CF
    virtual void SlotD0();  // 0D0
    virtual void SlotD1();  // 0D1
    virtual void SlotD2();  // 0D2
    virtual void SlotD3();  // 0D3
    virtual void SlotD4();  // 0D4
    virtual void SlotD5();  // 0D5
    virtual void SlotD6();  // 0D6
    virtual void SlotD7();  // 0D7
    virtual void SlotD8();  // 0D8
    virtual void SlotD9();  // 0D9
    virtual void SlotDA();  // 0DA
    virtual void SlotDB();  // 0DB
    virtual void SlotDC();  // 0DC
    virtual void SlotDD();  // 0DD
    virtual void SlotDE();  // 0DE
    virtual void SlotDF();  // 0DF
    virtual void SlotE0();  // 0E0
    virtual void SlotE1();  // 0E1
    virtual void SlotE2();  // 0E2
    virtual void SlotE3();  // 0E3
    virtual void SlotE4();  // 0E4
    virtual void StopCombat();  // 0E5

    bhkCharacterController* GetCharController() const;           // callee at 0x675310
    bool                    IsOverEncumbered() const;            // callee at 0x685fc0
    bool                    IsOnFlyingMount() const;             // callee at 0x6abb10
    bool                    GetMount(NiPointer<Actor>& a_mount);  // callee at 0x6d32c0
    void                    EvaluatePackage(bool a_immediate, bool a_resetAI);  // callee at 0x67f7b0
    void                    StopMovement();                      // callee at 0x6a61f0
    void                    StopInteractingQuick(bool a_unk02);  // callee at 0x6d2a40
    void                    RestoreHealth(float a_amount);       // callee at 0x6c45b0
    void                    StartFlight(FLY_STATE a_flyState);   // callee at 0x6a4530
    void                    Function66fe00();                    // callee at 0x66fe00
    void                    Function687080(unsigned int a_value);  // callee at 0x687080
    void                    Function687cd0(bool a_flag);         // callee at 0x687cd0
    float                   GetFastTravelSpeed6924f0() const;    // callee at 0x6924f0
    void                    Function6ac8e0(Actor* a_mount);      // callee at 0x6ac8e0
    void                    Function6ae890(bool a_flag);         // callee at 0x6ae890
    void                    Function6af5f0();                    // callee at 0x6af5f0
    bool                    Function6d2f90();                    // callee at 0x6d2f90
    bool                    Function6d3660(unsigned int a_arg);  // callee at 0x6d3660
    void                    Function6d7850(float a_seconds);     // callee at 0x6d7850
    // Puts the actor at a place, with a heading.
    void Function677370(const NiPoint3& a_position, float a_angleZ, float a_unk, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, bool a_unk2);  // callee at 0x677370

    // The steps between standing and sitting or sleeping.
    enum : unsigned int
    {
        kWaitingForSitAnim = 2,
        kWantToStand = 4,
        kWaitingForSleepAnim = 6,
        kWantToWake = 8
    };

    // Whether the actor is sitting down or getting up from a seat.
    bool IsChangingSitState() const
    {
        switch (sitSleepState) {
        case kWaitingForSitAnim:
        case kWantToStand:
            return true;
        default:
            return false;
        }
    }
    // Whether the actor is lying down or getting up from a bed.
    bool IsChangingSleepState() const
    {
        switch (sitSleepState) {
        case kWaitingForSleepAnim:
        case kWantToWake:
            return true;
        default:
            return false;
        }
    }
    bool IsSittingOrSleeping() const { return sitSleepState != 0; }
    bool IsFlying() const { return flyState != kFlyNone && flyState != kFlyPerching; }

    static constexpr unsigned int kFlyNone = static_cast<unsigned int>(FLY_STATE::kNone);
    static constexpr unsigned int kFlyPerching = static_cast<unsigned int>(FLY_STATE::kPerching);

    unsigned long long unk0C0;              // 0C0
    unsigned int moveState : 14;      // 0C8
    unsigned int sitSleepState : 4;   // 0C8
    unsigned int flyState : 3;        // 0C8
    unsigned int lifeState : 4;       // 0C8
    unsigned int otherState : 7;      // 0C8
    unsigned int actorState2;         // 0CC
    unsigned char  unk0D0[0x28];        // 0D0
    ActorProcess* currentProcess;      // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// The reference as an actor, or null when it is something else.
inline Actor* TESObjectREFR::AsActor() { return formType == kActorCharacter ? static_cast<Actor*>(this) : nullptr; }

// A sound that was started.
class BSSoundHandle
{
public:
    BSSoundHandle& operator=(const BSSoundHandle& a_rhs)
    {
        soundID = a_rhs.soundID;
        assumeSuccess = a_rhs.assumeSuccess;
        state = a_rhs.state;
        return *this;
    }

    bool IsValid() const;  // callee at 0xcc9730

    unsigned int soundID;        // 00
    bool          assumeSuccess;  // 04
    unsigned int state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

extern BSSoundHandle gDefaultSoundHandle;  // rva: 0x20cc2f0

// The actor of the player.
class PlayerCharacter : public Actor
{
public:
    // Takes the player to a marker on the map and lets the time of the journey pass.
    void ExecuteCellTransition(TESObjectREFR* a_marker, bool a_autoSave);  // compared: 0x744600

    bool GetAdjustedAnimationDelta(NiPoint3& a_movement, TESObjectREFR* a_target, bool a_turnWithRoot, bool a_ignoreHeight);  // compared: 0x757ef0

    Actor* ResolveHandle75adf0();  // callee at 0x75adf0
    void   MoveToPositionInWorldSpace(NiPoint3 a_position, NiPoint3 a_angle, TESWorldSpace* a_worldSpace, bool a_unk);  // callee at 0x75f510
    void   ResetCombatGroup();     // callee at 0x776a40

    unsigned char                        unk100[0x290];        // 100
    BSTEventSource<PositionPlayerEvent> positionPlayerSource;  // 390
    unsigned char                        unk3E8[0x2B0];        // 3E8
    BSSoundHandle                       loopSound;            // 698
    unsigned char                        unk6A4[0x250];        // 6A4
    unsigned int                       sleepSeconds;         // 8F4
    unsigned char                        unk8F8[0x2C];         // 8F8
    ActorHandle                         lastRiddenMount;      // 924
    unsigned char                        unk928[0x78];         // 928
    unsigned int                       loopSoundCounter;     // 9A0
    unsigned char                        unk9A4[0x244];        // 9A4
    bool                                unkBE8_0 : 1;         // BE8
    bool                                fastTraveling : 1;    // BE8
    bool                                unkBE8_2 : 6;         // BE8
    bool                                unkBE9_0 : 2;         // BE9
    bool                                sleeping : 1;         // BE9
    bool                                unkBE9_3 : 5;         // BE9
};
static_assert(offsetof(PlayerCharacter, positionPlayerSource) == 0x390, "positionPlayerSource offset");
static_assert(offsetof(PlayerCharacter, loopSound) == 0x698, "loopSound offset");
static_assert(offsetof(PlayerCharacter, sleepSeconds) == 0x8F4, "sleepSeconds offset");
static_assert(offsetof(PlayerCharacter, lastRiddenMount) == 0x924, "lastRiddenMount offset");
static_assert(offsetof(PlayerCharacter, loopSoundCounter) == 0x9A0, "loopSoundCounter offset");

extern PlayerCharacter* g_player3230778;  // rva: 0x3230778

// A list of jobs that run together.
class JobList
{
public:
    void Submit(JobList* a_after, bool a_flag);  // callee at 0xebb1b0
    void Finish();                               // callee at 0xebb1d0
    void CallClear();                            // callee at 0xebb260
};

// Marks the time in which jobs are added to a list.
class JobScope
{
public:
    explicit JobScope(JobList* a_list);  // callee at 0xebb430
    ~JobScope();                         // callee at 0xebb440
};

JobList* GetJobListByIndex(int a_index);  // callee at 0x60e940

// Keeps the actors by how closely they are simulated.
class ProcessLists
{
public:
    void Function77abd0();                                                                     // callee at 0x77abd0
    void UpdateNonHighActors(float a_secondsPassed, bool a_sleeping, unsigned int a_levels);  // callee at 0x77bbc0
    void UpdateMiddleLowActors(long long* a_maxTime, bool* a_stop, float a_delta, bool a_sleeping);   // callee at 0x77c280
    void UpdateMiddleHighActors(long long* a_maxTime, bool* a_stop, float a_delta, bool a_sleeping);  // callee at 0x77c5f0
    void Function77c950(float a_delta, JobList* a_list);                                       // callee at 0x77c950
    void Function77cd80();                                                                     // callee at 0x77cd80
    void UpdateLowProcessStaticGameTimeValues();                                               // callee at 0x77d080
    void Function781980(TESObjectREFR* a_marker, bool a_atHorseMarker, TESObjectREFR* a_horseMarker);  // callee at 0x781980
    void UpdateHighActors(float a_delta, bool a_arg2, JobList* a_jobs);                        // callee at 0x783130
    void Function783390();                                                                     // callee at 0x783390
    void ProcessHighActorsForFastTravel();                                                     // callee at 0x785fe0

    unsigned char unk000[0x1E4];  // 000
    bool         runSchedules;   // 1E4
};
static_assert(offsetof(ProcessLists, runSchedules) == 0x1E4, "runSchedules offset");

extern ProcessLists* g_processLists219e570;  // rva: 0x219e570

// Keeps the date and the time of the game.
class Calendar
{
public:
    void  Update(float a_secondsPassed);  // callee at 0x645d60
    float GetGameDaysPassed() const;      // callee at 0x646020

    float GetHoursPassed() const { return GetGameDaysPassed() * 24.0f; }
};
extern Calendar* g_calendar21a05d0;  // rva: 0x21a05d0

// Writes and reads the saved games.
class BGSSaveLoadManager
{
public:
    void Function623160();  // callee at 0x623160
};
extern BGSSaveLoadManager* g_saveLoadManager3223e60;  // rva: 0x3223e60

// Keeps the loaded part of the world.
class TES
{
public:
    void Function1a9280(bool a_arg);  // callee at 0x1a9280
};
extern TES* g_tes32303b8;  // rva: 0x32303b8

// A setting of the game.
class Setting
{
public:
    virtual ~Setting();  // 00

    float GetFloat() const { return data.f; }
    bool  GetBool() const { return data.b; }

    union Data
    {
        bool  b;
        float f;
    };

    Data        data;  // 08
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting g_saveOnTravelSetting;              // rva: 0x20bc7b8
extern Setting g_fastTravelSpeedMultSetting;       // rva: 0x20aa2c0
extern Setting g_flyingMountTravelSpeedSetting;    // rva: 0x20b75d8
extern Setting g_flyingMountArrivalHeightSetting;  // rva: 0x20b75c0
extern Setting g_purgeUnusedOnTravelSetting;       // rva: 0x20776b8

extern float    g_mountMarkerDistance20b7168;  // rva: 0x20b7168, how far from the marker a mount without a place of its own is put
extern NiPoint3 g_flyingMountDeparture3244c90;  // rva: 0x3244c90, where the player was when a flying mount arrived

extern const char kNoPathLengthMessage192a540[];  // rva: 0x192a540, says that the length of the way to a cell is not known; the name of the cell follows

void ToggleLoadingMenu(bool a_open, BGSLocation* a_location, bool a_arg3, bool a_arg4);  // callee at 0x1a6540
