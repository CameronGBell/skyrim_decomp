// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the handle is written from the pinned image listing; the lock guard is adapted from the matched 0x130ae00 (reconstruction/unmapped/support/Owner130ae00_130ae00.h).
// Adapted bodies: StateLock1309010 from SharedLock130ae00 (reconstruction/unmapped/support/Owner130ae00_130ae00.h, the matched 0x130ae00)
// SPDX-License-Identifier: CC0-1.0
// OperationHandle1309010, OperationHandle1309010::Clear, SharedState1309010, StateLock1309010, DestroyState1309010, Operation1309010, Operation1309010::Detach, Unk_00 to Unk_06, Operation, operation, shared, state, refCount, lock, guard, a_state: GUESS(low)
// CriticalSection, EnterShared12ed490, LeaveShared12ed4a0, gGlobalAllocFn, gGlobalFreeFn: from the included headers, labelled there
#pragma once

#include <intrin.h>

#include <cstddef>
#include <cstdint>

#include "FreeFunction_14261c0.h"
#include "Owner130ae00_130ae00.h"

// The state that the handles of one operation share. SharedState130ae00 in the included header has the same lock at the
// same place, but neither the virtual destructor nor the count.
class SharedState1309010
{
public:
    virtual ~SharedState1309010();  // 00

    long            refCount;  // 08
    CriticalSection lock;      // 10
};
static_assert(offsetof(SharedState1309010, refCount) == 0x08, "refCount offset");
static_assert(offsetof(SharedState1309010, lock) == 0x10, "lock offset");

// Holds the lock of a shared state for the length of a scope.
class StateLock1309010
{
public:
    explicit StateLock1309010(SharedState1309010* a_state) :
        state(a_state)
    {
        if (state) {
            EnterShared12ed490(&state->lock);
        }
    }

    ~StateLock1309010()
    {
        if (state) {
            LeaveShared12ed4a0(&state->lock);
        }
    }

    SharedState1309010* state;  // 00
};

// Destroys a shared state and gives its block back; like delete, it accepts no state at all.
inline void DestroyState1309010(SharedState1309010* a_state)
{
    if (a_state) {
        a_state->~SharedState1309010();
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_state);
        }
    }
}

// Refers to an operation in progress through a state that is shared with other handles.
template <class Operation>
class OperationHandle1309010
{
public:
    // Lets go of the operation under the lock of the shared state, then drops the reference to that state.
    void Clear()
    {
        if (shared) {
            {
                StateLock1309010 guard(shared);
                if (operation) {
                    operation->Detach();
                }
                operation = nullptr;
            }
            SharedState1309010* const state = shared;
            // hot path: the count is dropped atomically because other handles share the state
            if (_InterlockedDecrement(&state->refCount) <= 0) {
                DestroyState1309010(state);
            }
            shared = nullptr;
        }
    }

    Operation*          operation;  // 00
    SharedState1309010* shared;     // 08
};

class Operation1309010
{
public:
    // Slots not established; placeholders stand in front of the called one.
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();

    // Called on the operation when a handle lets go of it; what it does is not known.
    virtual void Detach();  // 07
};

static_assert(offsetof(OperationHandle1309010<Operation1309010>, shared) == 0x08, "shared offset");
