// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMover, ActorMover::actor: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, BSPathingRequest, PathingRequest, PathingRequestFly, Pathing: EXE_RTTI
// PathingRequest::PathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR, TESObjectCELL, TESWorldSpace, BSTSmartPointer, BSIntrusiveRefCounted, BSPointerHandle, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// ActorState1, ActorState1::flyState, Actor::actorState1, FLY_STATE and its values: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); actorState1 sits 8 bytes later than in the community base layout
// BSPathingLocation, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingAvoidNodeArray, ActorMover::BuildRequest, uiRefCount, IncRef, DecRef, pPtr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names only
// PathingRequestFly::PathingRequestFly: GUESS(low); as in skyrim_shared/pathfinding/PathingRequestFly_4f50b0.h
// ActorMover::RequestPathTo, ActorMover::SubmitRequest, BSTSmartPointer::Acquire, Release, Replace, previous, destination, g_pathing31df208, location, handle, beforeFlyState, afterFlyState: GUESS(low)
// a_other, a_size, a_position, a_cell, a_worldSpace, a_goalRadius, a_avoidNodes, a_actor, a_request, a_destination, unk<offset>: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Adapted bodies: none known. The origin check reports BSPointerHandle::operator= (include/RE/B/BSPointerHandle.h:146) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_9_f4_mbstarray.cpp:35 resembles BSPointerHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427338a0.cpp:95 resembles BSIntrusiveRefCounted::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_f_f4_mbsintrusiverefcounted-bsscraparray-bstarray-nipoint3.cpp:79 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140404b30.cpp:57 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bdbe40.cpp:279 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:162 resembles BSTSmartPointer::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 resembles BSTSmartPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fe7e10.cpp:153 resembles BSPathingRequest::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor::IsFlying, a_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetHandle, GetPtr, Pathing::MakePathingLocation, hConditionSubject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../bscore/MemoryManager.h"
#include "../../../gamebryo/nimain/NiPoint3_2dfa60.h"

class Actor;
class BSNavmeshInfo;
class BSPathingAvoidNodeArray;
class BSPathingCell;
class TESObjectCELL;
class TESWorldSpace;

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle& operator=(const BSPointerHandle& a_other)
    {
        handle = a_other.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

using ActorHandle = BSPointerHandle<Actor>;

class BSIntrusiveRefCounted
{
public:
    // The count is shared across threads.
    std::uint32_t IncRef() { return _InterlockedIncrement(&uiRefCount); }
    std::uint32_t DecRef() { return _InterlockedDecrement(&uiRefCount); }  // atomic: other threads release references too

    long uiRefCount;  // 00
};

// Holds one reference to an object that counts its own.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : pPtr(nullptr) {}
    explicit BSTSmartPointer(T* a_ptr) : pPtr(a_ptr) { Acquire(a_ptr); }
    ~BSTSmartPointer() { Release(pPtr); }

    BSTSmartPointer& operator=(T* a_ptr)
    {
        if (a_ptr != pPtr) {
            Replace(a_ptr);
        }
        return *this;
    }

    template <class U>
    BSTSmartPointer& operator=(const BSTSmartPointer<U>& a_other)
    {
        Replace(a_other.GetPtr());
        return *this;
    }

    T* GetPtr() const { return pPtr; }
    T* operator->() const { return pPtr; }

private:
    static void Acquire(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRef();
        }
    }

    static void Release(T* a_ptr)
    {
        if (a_ptr && a_ptr->DecRef() == 0) {
            delete a_ptr;
        }
    }

    // The new object is held before the old one is let go.
    void Replace(T* a_ptr)
    {
        T* const previous = pPtr;
        Acquire(a_ptr);
        pPtr = a_ptr;
        Release(previous);
    }

    T* pPtr;  // 00
};

// A place on the navigation mesh.
class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0

    NiPoint3       location;          // 00
    std::uint32_t  unk0C;             // 0C
    BSNavmeshInfo* navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    BSPathingCell* pathingCell;       // 20
    std::uint16_t  triangle;          // 28
    std::uint8_t   flags;             // 2A
    std::uint8_t   clientData;        // 2B
    std::uint32_t  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// What an actor asks of the path search.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    // The engine heap. It reports failure by returning null, so it is declared not to throw.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk010[0x1E];  // 010
};
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

// Asks for a path along the ground.
class PathingRequest : public BSPathingRequest
{
public:
    PathingRequest();  // callee at 0x4e3260
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// Asks for a path through the air.
class PathingRequestFly : public PathingRequest
{
public:
    PathingRequestFly();  // callee at 0x4f5230

    ActorHandle   hConditionSubject;  // 100
    std::uint32_t unk104[9];          // 104
};
static_assert(offsetof(PathingRequestFly, hConditionSubject) == 0x100, "hConditionSubject offset");
static_assert(sizeof(PathingRequestFly) == 0x128, "PathingRequestFly size");

class Pathing
{
public:
    // The place on the mesh for a point of the world.
    BSPathingLocation MakePathingLocation(const NiPoint3& a_position, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);  // callee at 0x4d75a0
};

extern Pathing* g_pathing31df208;  // rva: 0x31df208

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kTakeOff = 1,
    kCruising = 2,
    kHovering = 3,
    kLanding = 4,
    kPerching = 5,
    kAction = 6
};

struct ActorState1
{
    std::uint32_t beforeFlyState : 18;
    FLY_STATE     flyState : 3;
    std::uint32_t afterFlyState : 11;
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

// Partial view: only the members this unit needs are named.
class Actor
{
public:
    ActorHandle GetHandle();  // callee at 0x2f60c0

    // Whether the actor is in the air: a perched one is not.
    bool IsFlying() const { return actorState1.flyState != FLY_STATE::kNone && actorState1.flyState != FLY_STATE::kPerching; }

    std::uint64_t unk00[0x19];  // 00
    ActorState1   actorState1;  // C8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

// Sends an actor's wishes to the movement system.
class ActorMover
{
public:
    virtual ~ActorMover();

    // Asks for a path from where the actor stands to a point of the world; reports whether the movement system took the request.
    bool RequestPathTo(const NiPoint3& a_position, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float a_goalRadius, BSPathingAvoidNodeArray* a_avoidNodes);  // compared: 0x78fd60

    // Fills in the common parts of a request.
    static void BuildRequest(Actor* a_actor, const BSTSmartPointer<BSPathingRequest>& a_request, const BSPathingLocation& a_destination, float a_goalRadius, BSPathingAvoidNodeArray* a_avoidNodes);  // callee at 0x792650

    // The same for a goal given as a point of the world.
    static void BuildRequest(Actor* a_actor, const BSTSmartPointer<BSPathingRequest>& a_request, const NiPoint3& a_position, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float a_goalRadius, BSPathingAvoidNodeArray* a_avoidNodes)
    {
        const BSPathingLocation destination = g_pathing31df208->MakePathingLocation(a_position, a_cell, a_worldSpace);
        BuildRequest(a_actor, a_request, destination, a_goalRadius, a_avoidNodes);
    }

    // Hands a request to the actor's movement controller.
    bool SubmitRequest(const BSTSmartPointer<BSPathingRequest>& a_request);  // callee at 0x78fca0

    Actor* actor;  // 08
};
static_assert(sizeof(ActorMover) == 0x10, "ActorMover size");
