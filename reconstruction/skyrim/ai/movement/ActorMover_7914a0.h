// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the executable's run-time type information; the pinned image listing).
// Code origin: declarations and inline helpers as in reconstruction/skyrim/ai/movement/ActorMover_791210.h, which adapted them from the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMover, IMovementQueryPathingState, MovementControllerNPC, Actor: EXE_RTTI
// afAngleTolerance, pActor, QMovementControllerNPC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementQueryPathingState::GetCurrentRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorMover::UpdateRotateActorToPoint, arTargetPoint, FACE_TARGET_POINT_LEVEL, FACE_TARGET_POINT: GUESS(low)
// GetRequestResult, REQUEST_RESULT, REQUEST_PENDING, REQUEST_FINISHED, REQUEST_UNKNOWN: GUESS(low); the values are those the matched 0x11d4080 returns
// BSPathingLocation, uiClientData, BSPathingStart, BSPathingGoal, SetLocation, SetFaceTarget, BSPathingFaceTarget, FACE_TARGET_TYPE, FACE_TARGET_NONE, FACE_TARGET_ANGLE, eType, Point, fAngle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingRequest, SetOrigin, SetDestination, PathingRequestRotate, Pathing, MakePathingLocation, Start, Goal, Location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// IMovementInterface, RegisterInterface, GetInterface, IMovementSetGoal, SetGoal, BSTSmartPointer, Acquire, Release, GetPtr, pPtr, IncRef, DecRef, uiRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FLY_STATE and its values, Actor::GetFlyState, Actor::actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot<number>, unk<offset>, fAngleTolerance, g_pathing31df208: GUESS(low); names chosen here
// BSFixedString: from bscore/BSFixedString.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 holds the same helper as NiPoint3::operator= (as recorded in ActorMover_790c30.h; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_f23b90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140404b30.cpp:57 holds the same helper as BSTSmartPointer::~BSTSmartPointer (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 holds the same helper as BSTSmartPointer::Release (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406cf600.cpp:127 holds the same helper as BSPathingRequest::IncRef (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:305 holds the same helper as BSPathingRequest::DecRef (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:618 holds the same helper as BSTSmartPointer::BSTSmartPointer (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d852d0.cpp:407 holds the same helper as BSPathingGoal::SetLocation (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:162 holds the same helper as BSTSmartPointer::Acquire (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_f_f4_mbsintrusiverefcounted-bsscraparray-bstarray-nipoint3.cpp:79 holds the same helper as BSTSmartPointer::BSTSmartPointer (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_3_o2.cpp:358 holds the same helper as MovementControllerNPC::DecRef (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_d_f4.cpp:291 holds the same helper as MovementControllerNPC::IncRef (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (as recorded in ActorMover_790c30.h; not opened while drafting; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_f23b90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_b_f4.cpp:106 resembles Actor::GetFlyState (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor::IsFlying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// arspRequest, TypeString: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "../../../gamebryo/nimain/NiPoint3_f23b90.h"

// Holds one reference to an object that counts its own.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : pPtr(nullptr) {}
    BSTSmartPointer(T* apPtr) : pPtr(apPtr) { Acquire(apPtr); }
    BSTSmartPointer(const BSTSmartPointer& arspOther) : pPtr(arspOther.pPtr) { Acquire(arspOther.pPtr); }
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& arspOther) : pPtr(arspOther.GetPtr())
    {
        Acquire(arspOther.GetPtr());
    }
    ~BSTSmartPointer() { Release(pPtr); }

    T* GetPtr() const { return pPtr; }
    T* operator->() const { return pPtr; }

private:
    static void Acquire(T* apPtr)
    {
        if (apPtr) {
            apPtr->IncRef();
        }
    }

    static void Release(T* apPtr)
    {
        if (apPtr && apPtr->DecRef() == 0) {
            delete apPtr;
        }
    }

    T* pPtr;
};

class Actor;

// A place on the navigation mesh.
class BSPathingLocation
{
public:
    ~BSPathingLocation();                                       // external: 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& arLoc);  // external: 0x11b6ae0

    std::uint8_t unk00[0x2B];   // 00
    std::uint8_t uiClientData;  // 2B
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path begins.
class BSPathingStart
{
public:
    void SetLocation(const BSPathingLocation& arDestination) { Location = arDestination; }

    BSPathingLocation Location;  // 00
    std::uint64_t unk30;         // 30
};

// Which way to look at the end of a path.
struct BSPathingFaceTarget
{
    enum FACE_TARGET_TYPE
    {
        FACE_TARGET_NONE = 0,
        FACE_TARGET_ANGLE = 1,
        FACE_TARGET_POINT_LEVEL = 2,  // asked for on the ground
        FACE_TARGET_POINT = 3         // asked for in the air
    };

    FACE_TARGET_TYPE eType;    // 00
    NiPoint3 Point;            // 04
    float fAngle;              // 10
    float fAngleTolerance;     // 14
};
static_assert(sizeof(BSPathingFaceTarget) == 0x18, "BSPathingFaceTarget size");

// Where a path has to end.
class BSPathingGoal
{
public:
    // Takes the place over but keeps the client data.
    void SetLocation(const BSPathingLocation& arDestination)
    {
        std::uint8_t ucClientData = Location.uiClientData;
        Location = arDestination;
        Location.uiClientData = ucClientData;
    }

    void SetFaceTarget(const BSPathingFaceTarget& arTarget);  // external: 0x11cb0e0

    std::uint32_t unk00[4];      // 00
    BSPathingLocation Location;  // 10
};

// What an actor asks of the path search.
class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    // The count is shared by several threads.
    void IncRef() { _InterlockedIncrement(&uiRefCount); }
    long DecRef() { return _InterlockedDecrement(&uiRefCount); }  // atomic: other threads release references too

    void SetOrigin(const BSPathingLocation& arOrigin) { Start.SetLocation(arOrigin); }
    void SetDestination(const BSPathingLocation& arDestination) { Goal.SetLocation(arDestination); }

    long uiRefCount;           // 008
    std::uint32_t unk00C;      // 00C
    BSPathingStart Start;      // 010
    BSPathingGoal Goal;        // 048
    std::uint64_t unk088[15];  // 088
};
static_assert(offsetof(BSPathingRequest, Goal) == 0x48, "BSPathingRequest::Goal offset");

// Asks to turn on the spot.
class PathingRequestRotate : public BSPathingRequest
{
public:
    PathingRequestRotate();  // external: 0x4f8fc0

    static void* operator new(std::size_t a_size);  // external: 0x10b9f0, the engine heap
};
static_assert(sizeof(PathingRequestRotate) == 0x100, "PathingRequestRotate size");

class Pathing
{
public:
    // The place on the mesh where an actor stands.
    BSPathingLocation MakePathingLocation(const Actor* apActor);  // external: 0x4d71a0
};

extern Pathing* g_pathing31df208;  // external: 0x31df208

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 0
};

// Tells what a movement controller does about its path. Partial view: the later virtual functions are left out.
class IMovementQueryPathingState : public IMovementInterface
{
public:
    // What became of a request.
    enum REQUEST_RESULT : std::uint32_t
    {
        REQUEST_PENDING = 0,
        REQUEST_FINISHED = 1,
        REQUEST_UNKNOWN = 2
    };

    virtual bool GetCurrentRequest(BSTSmartPointer<BSPathingRequest>& arspRequest) const;                  // 1
    virtual void Slot02() const;                                                                           // 2
    virtual REQUEST_RESULT GetRequestResult(const BSTSmartPointer<BSPathingRequest>& arspRequest) const;  // 3

    static const BSFixedString TypeString;  // external: 0x3350988
};

// The part of a movement controller that takes goals.
class IMovementSetGoal : public IMovementInterface
{
public:
    virtual bool SetGoal(const BSTSmartPointer<BSPathingRequest>& arRequest) = 0;  // 1

    static const BSFixedString TypeString;  // external: 0x3350980
};

// Moves a character; the parts of it are found by their names.
class MovementControllerNPC : public IMovementInterface
{
public:
    virtual bool RegisterInterface(const BSFixedString& arInterfaceType, IMovementInterface& arInterface);  // 1
    virtual IMovementInterface* GetInterface(const BSFixedString& arInterfaceType);                         // 3; the compiler puts overloads in reverse order
    virtual const IMovementInterface* GetInterface(const BSFixedString& arInterfaceType) const;             // 2

    // The count is shared by several threads.
    void IncRef() { _InterlockedIncrement(&uiRefCount); }
    long DecRef() { return _InterlockedDecrement(&uiRefCount); }  // atomic: other threads release references too

    long uiRefCount;  // 08
};

// How an actor is moving through the air.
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

// Only the accessors this unit calls and the state word they read are declared.
class Actor
{
public:
    const BSTSmartPointer<MovementControllerNPC>& QMovementControllerNPC() const;  // external: 0x6a51b0

    FLY_STATE GetFlyState() const { return static_cast<FLY_STATE>((actorState1 >> 18) & 7); }
    bool IsFlying() const { return GetFlyState() != FLY_STATE::kNone && GetFlyState() != FLY_STATE::kPerching; }

    std::uint64_t unk000[25];   // 000
    std::uint32_t actorState1;  // 0C8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

// Sends an actor's wishes to the movement system.
class ActorMover
{
public:
    virtual ~ActorMover();

    // Keeps the actor turning to the point; false once the requested turn is over, or when the actor has no movement controller to ask.
    bool UpdateRotateActorToPoint(const NiPoint3& arTargetPoint, float afAngleTolerance, const BSTSmartPointer<BSPathingRequest>& arspRequest);  // compared: 0x7914a0

    Actor* pActor;  // 08
};
static_assert(sizeof(ActorMover) == 0x10, "ActorMover size");
