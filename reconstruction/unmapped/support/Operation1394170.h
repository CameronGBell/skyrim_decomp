// Source exposure: mixed (the pinned image listing and RTTI through AsyncOperationProxy_12ed570.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Operation1394170, State1394170, StateBase1394170, Listener1394170, Pending1394170, Dispatch, Start, operationCount, ReleaseState, Lock1394170, stopped, busy, next, allocate1394170, listener, pending, first, second, lock, value, release: GUESS(low) STANDIN; a lock protects the operation state and its pair of shared objects
#pragma once

#include "AsyncOperationProxy_12ed570.h"
#include "QueuePair12fe260.h"
#include <atomic>
#include <memory>
#include <new>

struct Listener1394170;
struct Pending1394170;
extern std::atomic<long long> operationCount;
extern void* (*allocate1394170)(std::size_t);

struct StateBase1394170
{
    // Count each live state.
    StateBase1394170() { operationCount.fetch_add(1); }
    virtual ~StateBase1394170();
};

struct State1394170 : StateBase1394170
{
    ~State1394170() override;
    std::shared_ptr<Listener1394170> listener; // 08
    std::shared_ptr<Pending1394170> pending;  // 18
    std::uint64_t first;                      // 28
    std::uint64_t second;                     // 30
};

void ReleaseState(State1394170*); // 0x138ba90

struct StateOwner1394170
{
    State1394170* value; // 00
    void (*release)(State1394170*); // 08

    // noexcept: the matched move assignment in Obj1391820.h declares this contract at 0x1391820.
    StateOwner1394170& operator=(StateOwner1394170&&) noexcept; // 0x1391820

    // Release the old state unless it has already been transferred.
    ~StateOwner1394170()
    {
        if (release) {
            release(value);
        }
    }
};

struct Lock1394170
{
    // Hold the queue lock while a request is being started.
    explicit Lock1394170(QueueLock12fe260* section) : lock(section)
    {
        if (lock) {
            lock->Lock();
        }
    }

    // Release the lock when returning or unwinding.
    ~Lock1394170()
    {
        if (lock) {
            lock->Unlock();
        }
    }
    QueueLock12fe260* lock;
};

struct Operation1394170
{
    std::uint64_t unk00;
    StateOwner1394170 next;
    std::atomic<bool> stopped; // 18
    std::atomic<bool> busy;  // 19
    std::uint8_t unk1A[0x13a6];
    QueueLock12fe260 lock;    // 13c0

    bnet::AsyncOperationProxy Start(const State1394170&, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    bnet::AsyncOperationProxy Dispatch(std::uint64_t, std::uint64_t); // 0x1395090
};
