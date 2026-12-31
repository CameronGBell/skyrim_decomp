// Source exposure: mixed (Fallout 4 sibling symbol names, Fallout 4 sibling resemblance, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerStandard, MovementAgent, IPathFollowerState, PathFollowerStatePlayIdle, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementHandlerAgent, IMovementPlayIdleResult: EXE_RTTI
// MovementAgentPathFollowerStandard::Function11d0380, MovementAgent::refCount, MovementAgent::state, playIdleState, eState, pCurrentState, unk130: GUESS(low)
// PathFollowerStatePlayIdle::Init, BSTSmartPointer, IMovementPlayIdleResult::IncRef, IMovementPlayIdleResult::DecRef: GUESS(low); the release shape is the intrusive drop the listing shows
// PathFollowerStatePlayIdle::spIdleData, PathFollowerStatePlayIdle::eState: SYMBOLS(fo4-pdb); as in skyrim_shared/pathfinding/PathFollowerStatePlayIdle_1245730.h
#pragma once

#include <cstdint>
#include <cstddef>

class IPathFollowerState
{
public:
    virtual ~IPathFollowerState();  // 00
};

// Receives the result of the idle that the state plays; counted by its implementation.
class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
    virtual void Slot01();               // 01
    virtual void IncRef();               // 02
    virtual std::uint32_t DecRef();      // 03
};

// Holds one reference of the object and lets go of it when the scope ends.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    ~BSTSmartPointer()
    {
        T* p = _ptr;
        if (p) {
            if (!p->DecRef()) {
                delete p;
            }
        }
    }

    T* _ptr;
};

class PathFollowerStatePlayIdle : public IPathFollowerState
{
public:
    void Init(void* a_arg, void* a_unk130, const BSTSmartPointer<IMovementPlayIdleResult>& a_result);

    void*         spIdleData;  // 08, as initialised by the constructor at 0x1245730
    std::uint32_t eState;      // 10
};
static_assert(sizeof(PathFollowerStatePlayIdle) == 0x18, "play-idle state");

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint32_t refCount;  // 08
    void*         state;     // 10
};

class IMovementPlannerAgent
{
public:
    virtual ~IMovementPlannerAgent();  // 00
};

class IMovementPathManagerAgent
{
public:
    virtual ~IMovementPathManagerAgent();  // 00
};

class IMovementQueryPathFollowing
{
public:
    virtual ~IMovementQueryPathFollowing();  // 00
};

class IMovementSetPathFollowing
{
public:
    virtual ~IMovementSetPathFollowing();  // 00
};

class IMovementHandlerAgent
{
public:
    virtual ~IMovementHandlerAgent();  // 00
};

class MovementAgentPathFollowerStandard :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryPathFollowing,  // 28
    public IMovementSetPathFollowing,    // 30
    public IMovementPlayIdleResult,      // 38
    public IMovementHandlerAgent         // 40
{
public:
    void Function11d0380(void* a_arg);  // compared: 0x11d0380

    PathFollowerStatePlayIdle playIdleState;  // 48
    std::uint8_t unk60[0xB8];               // 60
    std::uint32_t eState;                  // 118
    std::uint8_t unk11C[0x14];              // 11C
    std::uint8_t unk130[0x18];              // 130
    IPathFollowerState* pCurrentState;     // 148
};
static_assert(sizeof(MovementAgentPathFollowerStandard) == 0x150, "members modelled up to the current-state pointer");
static_assert(offsetof(MovementAgentPathFollowerStandard, playIdleState) == 0x48, "play-idle state offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, eState) == 0x118, "state offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, pCurrentState) == 0x148, "current-state pointer offset");
