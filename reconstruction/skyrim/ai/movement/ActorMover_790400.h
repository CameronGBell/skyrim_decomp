// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: declarations and inline helpers as in reconstruction/skyrim/ai/movement/ActorMover_790c30.h, which adapted them from the sibling momusdigital/f4_decomp@ac7151ed; the rest is original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// ActorMover, BSPathingRequest, PathingRequestStopMoving, IMovementParameters, MovementParameters, BSIntrusiveRefCounted, IMovementQueryPathingState, MovementControllerNPC: EXE_RTTI
// PathingRequestStopMoving::PathingRequestStopMoving, BSPathingRequest::SetActorAvoidanceParametersNoActor: CRASHLOGGER_PDB(59818@2026.10.24)
// tangent, zDelta, goalRadius, normalizeSpeedAtGoal, targetPoint, targetAngleTolerance, defaultParameters, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest::GetType: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// pActor, IMovementQueryPathingState::GetCurrentRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingLocation, uiClientData, BSPathingStart, BSPathingGoal, SetLocation, SetOrigin, SetDestination, Pathing, MakePathingLocation, Start, Goal, Location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RegisterInterface, GetInterface, IMovementSetGoal, SetGoal, BSTSmartPointer, Acquire, Release, GetPtr, pPtr, IncRef, DecRef, uiRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorMover::RequestStopMoving, afDecelerationScale, PathingRequestStopMoving::GetStaticType, BSPathingRequest::SetDefaultParameters: GUESS(low)
// MovementParameters::param10, param14, param18, param1C, param20, GetParam<offset>: GUESS(low); the values as in unmapped/support/BSTDerivedCreator_MovementParameters_IMovementParameters__78f990.h
// unk<offset>, g_pathing31df208, af<number>: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140404b30.cpp:57 holds the same helper as BSTSmartPointer::~BSTSmartPointer (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 holds the same helper as BSTSmartPointer::Release (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:122 holds the same helper as BSIntrusiveRefCounted::IncRef (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123 holds the same helper as BSIntrusiveRefCounted::DecRef (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d98f10.cpp:54 resembles BSTSmartPointer::operator= (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411daf60.cpp:234 holds the same helper as MovementParameters::operator new (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:618 holds the same helper as BSTSmartPointer::BSTSmartPointer (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d852d0.cpp:407 holds the same helper as BSPathingGoal::SetLocation (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:162 holds the same helper as BSTSmartPointer::Acquire (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_f_f4_mbsintrusiverefcounted-bsscraparray-bstarray-nipoint3.cpp:79 holds the same helper as BSTSmartPointer::BSTSmartPointer (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_3_o2.cpp:358 holds the same helper as MovementControllerNPC::DecRef (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_d_f4.cpp:291 holds the same helper as MovementControllerNPC::IncRef (as recorded in ActorMover_790c30.h; CC0-1.0)
// arspRequest, TypeString: GUESS(low)
// Actor: EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// QMovementControllerNPC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// IMovementInterface: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name this unit was drafted with; declared in the included skyrim/ai/movement/IMovementState_122cb80.h, which names its own source
// Actor::Function6861a0, Function6861e0, Function686220: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include "../../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"

class BSNavmeshInfo;
class BSPathingCell;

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

    // The new object is held before the old one is let go.
    BSTSmartPointer& operator=(const BSTSmartPointer& arspOther)
    {
        if (arspOther.pPtr != pPtr) {
            T* const pOld = pPtr;
            Acquire(arspOther.pPtr);
            pPtr = arspOther.pPtr;
            Release(pOld);
        }
        return *this;
    }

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

class BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted() : uiRefCount(0) {}

    // The count is shared by several threads.
    void IncRef() { _InterlockedIncrement(&uiRefCount); }
    long DecRef() { return _InterlockedDecrement(&uiRefCount); }  // atomic: other threads release references too

    long uiRefCount;  // 00
};

// How a mover moves.
class IMovementParameters : public BSIntrusiveRefCounted
{
public:
    virtual ~IMovementParameters() {}        // 00
    virtual float GetParam10() const = 0;  // 01
    virtual float GetParam14() const = 0;  // 02
    virtual float GetParam18() const = 0;  // 03
    virtual float GetParam20() const = 0;  // 04
    virtual float GetParam1C() const = 0;  // 05
};
static_assert(sizeof(IMovementParameters) == 0x10, "IMovementParameters size");

// The same with five stored values. Partial view: the later virtual functions are left out.
class MovementParameters : public IMovementParameters
{
public:
    MovementParameters(float af10, float af14, float af18, float af1C, float af20) :
        param10(af10), param14(af14), param18(af18), param1C(af1C), param20(af20)
    {
    }
    ~MovementParameters() override;    // 00
    float GetParam10() const override;  // 01
    float GetParam14() const override;  // 02
    float GetParam18() const override;  // 03
    float GetParam20() const override;  // 04
    float GetParam1C() const override;  // 05

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    float param10;  // 10
    float param14;  // 14
    float param18;  // 18
    float param1C;  // 1C
    float param20;  // 20
};
static_assert(offsetof(MovementParameters, param10) == 0x10, "MovementParameters::param10 offset");
static_assert(sizeof(MovementParameters) == 0x28, "MovementParameters size");

// A place on the navigation mesh.
class BSPathingLocation
{
public:
    ~BSPathingLocation();                                       // external: 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& arLoc);  // external: 0x11b6ae0

    float location[3];           // 00
    std::uint32_t unk0C;         // 0C
    BSNavmeshInfo* navMeshInfo;  // 10
    void* navMeshInfoArray;      // 18
    BSPathingCell* pathingCell;  // 20
    std::uint16_t triangle;      // 28
    std::uint8_t flags;          // 2A
    std::uint8_t uiClientData;   // 2B
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path begins.
class BSPathingStart
{
public:
    void SetLocation(const BSPathingLocation& arDestination) { Location = arDestination; }

    BSPathingLocation Location;  // 00
    float tangent;               // 30
    std::uint32_t unk34;         // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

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

    float targetPoint[3];        // 00
    float targetAngleTolerance;  // 0C
    BSPathingLocation Location;  // 10
    float zDelta;                // 40
    float goalRadius;            // 44
    float normalizeSpeedAtGoal;  // 48
    std::uint32_t unk4C;         // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

// What an actor asks of the path search. Partial view: the later virtual functions are left out.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();            // 00
    virtual std::uint32_t GetType() const;  // 01

    void SetOrigin(const BSPathingLocation& arOrigin) { Start.SetLocation(arOrigin); }
    void SetDestination(const BSPathingLocation& arDestination) { Goal.SetLocation(arDestination); }
    void SetDefaultParameters(const BSTSmartPointer<IMovementParameters>& arspParameters) { defaultParameters = arspParameters; }
    void SetActorAvoidanceParametersNoActor();  // external: 0x11cbed0

    BSPathingStart Start;                                    // 010
    BSPathingGoal Goal;                                      // 048
    std::uint64_t unk098[12];                                // 098
    BSTSmartPointer<IMovementParameters> defaultParameters;  // 0F8
};
static_assert(offsetof(BSPathingRequest, Goal) == 0x48, "BSPathingRequest::Goal offset");
static_assert(offsetof(BSPathingRequest, defaultParameters) == 0xF8, "BSPathingRequest::defaultParameters offset");

// Asks to come to a halt.
class PathingRequestStopMoving : public BSPathingRequest
{
public:
    PathingRequestStopMoving();  // external: 0x4f9620

    // The number that stands for this kind of request.
    static std::uint32_t GetStaticType();  // external: 0x4f96b0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(PathingRequestStopMoving) == 0x100, "PathingRequestStopMoving size");

class Pathing
{
public:
    // The place on the mesh where an actor stands.
    BSPathingLocation MakePathingLocation(const Actor* apActor);  // external: 0x4d71a0
};

extern Pathing* g_pathing31df208;  // external: 0x31df208

// Tells what a movement controller does about its path. Partial view: the later virtual functions are left out.
class IMovementQueryPathingState : public IMovementInterface
{
public:
    virtual bool GetCurrentRequest(BSTSmartPointer<BSPathingRequest>& arspRequest) const;  // 1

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

// Sends an actor's wishes to the movement system.
class ActorMover
{
public:
    virtual ~ActorMover();

    // Makes the actor halt, unless it has nothing to do or is halting already.
    void RequestStopMoving(float afDecelerationScale);  // compared: 0x790400

    Actor* pActor;  // 08
};
static_assert(sizeof(ActorMover) == 0x10, "ActorMover size");
