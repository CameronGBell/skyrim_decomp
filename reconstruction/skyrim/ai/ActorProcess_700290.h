// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations; sibling names, through merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through BSPathingLocation.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406cf600.cpp:50 resembles PathingLockData::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406cf600.cpp:166 resembles BSActorPathingMessageQueue::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ActorProcess, PathingLockData, BSPathingLockData: EXE_RTTI STANDIN; only the members used here are declared
// HighProcessData, Pathing, PathingRequest_700290: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the members used here are declared, the last is its PathingRequest
// Setting: EXE_RTTI STANDIN; through skyrim/ai/combat/Setting.h
// TESPackage::GetEscortFollowDistance, Actor::IsPathing: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectCELL, TESObjectREFR, Actor, PlayerCharacter, TESPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// sourceFiles, formFlags, formID, inGameFormFlags, formType, ActorHandle, cellFlags, Flag, kIsInteriorCell, IsInteriorCell, parentCell, GetHandle, GetFloat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetBoundRadius: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// angle, location: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// BSPathManager, BSActorPathingMessageQueue, BuildPath, TryPop: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged units MovementPathManagerArbiter_11d4470.h and BSPathManager_1207e10.h
// BSPathingLocation, BSPathingRequest, BSPathingSolution, NiPoint3: from skyrim_shared/pathfinding/BSPathingLocation.h; SmallArray11d5690: from skyrim_shared/pathfinding/CountedArray_11d5690.h
// BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h; all labelled there
// ActorProcess::ShouldEscortWait700290, SetLockData11cbe20, ComputeTotalPathLength11d8330, BSActorPathingMessage, BSIntrusiveRefCounted_700290: GUESS(low); the numbers are addresses
// QInstance, MakePathingLocation, GetPackageThatIsRunning, Push, type, path, messages, lockOwner, lockCount, actorHandle, high, target: GUESS(low)
// escortPathRequest, followerPathRequest, escortPathMessages, followerPathMessages, g_escortWaitExteriorFactorSetting, g_escortWaitInteriorDistanceSetting, g_escortWaitHysteresisSetting: GUESS(low); named after their use here
// a_escort, a_follower, a_goal, a_waitDistance, a_fallingBack, a_pathsReady, a_escortPathLength, a_followerPathLength: GUESS(low)
// a_size, a_actor, a_flag, a_request, a_lockData, a_path, a_message, a_messageQueue, a_unk, unk<offset>, g_pathing31df208, g_player3230778: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingLocation.h"
#include "skyrim_shared/pathfinding/CountedArray_11d5690.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "combat/Setting.h"

class Actor;
class TESObjectREFR;

using ActorHandle = BSPointerHandle<Actor>;

// What a path search remembers about the locks of the actor it works for. Only the counted base is declared.
class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingLockData();  // 00
};
static_assert(sizeof(BSPathingLockData) == 0x10, "BSPathingLockData size");

// The lock data of one actor.
class PathingLockData : public BSPathingLockData
{
public:
    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    PathingLockData(const ActorHandle& a_actor, bool a_flag);  // callee at 0x4e2480
    ~PathingLockData() override;                               // 00

    ActorHandle   actorHandle;  // 10
    std::uint32_t unk14;        // 14
    std::uint64_t unk18[5];     // 18
    bool          unk40;        // 40
};
static_assert(sizeof(PathingLockData) == 0x48, "PathingLockData size");

// The request as this function makes it; the shared PathingRequest declares no constructor.
class PathingRequest_700290 : public BSPathingRequest
{
public:
    PathingRequest_700290();              // callee at 0x4e3260
    ~PathingRequest_700290() override;    // 00
};
static_assert(sizeof(PathingRequest_700290) == 0x100, "PathingRequest_700290 size");

// Gives a request the lock data of its actor.
void SetLockData11cbe20(BSPathingRequest& a_request, const BSTSmartPointer<BSPathingLockData>& a_lockData);  // callee at 0x11cbe20

// The length of a whole path.
float ComputeTotalPathLength11d8330(const BSPathingSolution& a_path);  // callee at 0x11d8330

// The news that a path was built.
struct BSActorPathingMessage
{
    BSActorPathingMessage();  // callee at 0x11f29d0

    std::int32_t                       type;  // 00
    BSTSmartPointer<BSPathingSolution> path;  // 08
};
static_assert(sizeof(BSActorPathingMessage) == 0x10, "BSActorPathingMessage size");

// A shared object that nobody refers to when it is made; the shared BSIntrusiveRefCounted has no constructor.
struct BSIntrusiveRefCounted_700290 : public BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted_700290() { _refCount = 0; }
};

// The messages about a path that is being built.
class BSActorPathingMessageQueue : public BSIntrusiveRefCounted_700290
{
public:
    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Starts without references and without messages.
    BSActorPathingMessageQueue() : messages(), lockOwner(0), lockCount(0) {}

    void Push(const BSActorPathingMessage& a_message);  // callee at 0x11f2ab0
    bool TryPop(BSActorPathingMessage& a_message);      // callee at 0x11f2cc0

    SmallArray11d5690 messages;   // 08
    std::uint32_t     lockOwner;  // 28
    std::uint32_t     lockCount;  // 2C
};
static_assert(offsetof(BSActorPathingMessageQueue, messages) == 0x08, "messages offset");
static_assert(sizeof(BSActorPathingMessageQueue) == 0x30, "BSActorPathingMessageQueue size");

// Builds paths on behalf of everything that moves.
class BSPathManager
{
public:
    static BSPathManager* QInstance();  // callee at 0x4d45c0

    // Asks for a path; the news about it arrives in the queue.
    bool BuildPath(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSActorPathingMessageQueue>& a_messageQueue,
        bool a_unk);  // callee at 0x11f30e0
};

// The game's side of the path search.
class Pathing
{
public:
    BSPathingLocation MakePathingLocation(const Actor* a_actor);  // callee at 0x4d71a0
};

extern Pathing* g_pathing31df208;  // rva: 0x31df208

// A form of the game's data; the slots after the destructor are left out.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A part of the world that is loaded as one piece.
class TESObjectCELL : public TESForm
{
public:
    enum Flag : std::uint16_t
    {
        kIsInteriorCell = 1 << 0
    };

    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    std::uint8_t  unk20[0x20];  // 20
    std::uint16_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

// Something that is placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t  unk30[3];    // 30
    NiPoint3       angle;       // 48
    NiPoint3       location;    // 54
    TESObjectCELL* parentCell;  // 60
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

// Somebody who acts on their own.
class Actor : public TESObjectREFR
{
public:
    ActorHandle GetHandle();             // callee at 0x687400
    float       GetBoundRadius() const;  // callee at 0x685900
    bool        IsPathing() const;       // callee at 0x6a6980
};

// The actor of the player.
class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;  // rva: 0x3230778

// What an actor is told to do.
class TESPackage : public TESForm
{
public:
    std::int32_t GetEscortFollowDistance() const;  // callee at 0x49cf90
};

static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting g_escortWaitExteriorFactorSetting;    // rva: 0x209fe70, a factor for the distance of the package
extern Setting g_escortWaitInteriorDistanceSetting;  // rva: 0x209fe88
extern Setting g_escortWaitHysteresisSetting;        // rva: 0x209fea0

// The part of the process data that only an actor near the player has.
struct HighProcessData
{
    std::uint8_t                                unk000[0x180];         // 000
    BSTSmartPointer<BSPathingRequest>           escortPathRequest;     // 180
    BSTSmartPointer<BSPathingRequest>           followerPathRequest;   // 188
    BSTSmartPointer<BSActorPathingMessageQueue> escortPathMessages;    // 190
    BSTSmartPointer<BSActorPathingMessageQueue> followerPathMessages;  // 198
};
static_assert(offsetof(HighProcessData, escortPathRequest) == 0x180, "escortPathRequest offset");
static_assert(offsetof(HighProcessData, followerPathMessages) == 0x198, "followerPathMessages offset");

// The part of an actor that decides what it does.
class ActorProcess
{
public:
    TESPackage* GetPackageThatIsRunning();  // callee at 0x6e9a80

    // Tells whether an actor that escorts another one has to wait for them.
    bool ShouldEscortWait700290(Actor* a_escort, Actor* a_follower, const BSPathingLocation& a_goal, float a_waitDistance, bool* a_fallingBack,
        bool* a_pathsReady, float* a_escortPathLength, float* a_followerPathLength);  // compared: 0x700290

    std::uint8_t                   unk000[0x10];   // 000
    HighProcessData*               high;           // 010
    std::uint8_t                   unk018[0xFC];   // 018
    BSPointerHandle<TESObjectREFR> target;         // 114
};
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");
static_assert(offsetof(ActorProcess, target) == 0x114, "ActorProcess::target offset");
