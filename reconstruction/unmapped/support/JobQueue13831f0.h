// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JobQueue13831f0, JobList13831f0, JobLock13831f0, JobLockGuard13831f0: GUESS(low) STANDIN; ChannelSlot_1383130 of the merged ChannelPair_1383130.h is a view of the same class with this function as TryAcquire
// TryPop, Swap, Reading, Lock, Unlock, filled, lists, lock, jobs, readPosition, readLock, unk00, unk0C, unkC0, a_lock, guard: GUESS(low)
// AcquiredHandle_1383130, HandleAllocator1382f20: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// CriticalSection: from BSThread_ce3fe0.h, as in QueueLock133ef10 for the same two lock calls.
#include "../../bscore/BSThread_ce3fe0.h"
#include "ChannelPair_1383130.h"
#include "HandleAllocator1382f20.h"

// A lock of the operating system's kind.
class JobLock13831f0
{
public:
    void Lock();    // callee at 0x12ed490, declared only
    void Unlock();  // callee at 0x12ed4a0, declared only

    CriticalSection section;  // 00
};
static_assert(sizeof(JobLock13831f0) == 0x28, "JobLock13831f0 size");

// Holds a lock for the length of a scope.
class JobLockGuard13831f0
{
public:
    explicit JobLockGuard13831f0(JobLock13831f0* a_lock) :
        lock(a_lock)
    {
        if (lock) {
            lock->Lock();
        }
    }

    ~JobLockGuard13831f0()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    JobLock13831f0* lock;  // 00
};

// Some jobs and the lock that guards them.
struct JobList13831f0
{
    JobLock13831f0                                                                        lock;  // 00
    std::vector<AcquiredHandle_1383130, HandleAllocator1382f20<AcquiredHandle_1383130>> jobs;  // 28
};
static_assert(sizeof(JobList13831f0) == 0x40, "JobList13831f0 size");

// Two lists of jobs: new jobs go to one of them while the other one is read.
class JobQueue13831f0
{
public:
    AcquiredHandle_1383130 TryPop();  // compared: 0x13831f0

    // The list that is read.
    JobList13831f0& Reading() { return lists[filled ^ 1]; }

    // Lets the lists trade places.
    void Swap()
    {
        lists[0].lock.Lock();
        lists[1].lock.Lock();
        filled ^= 1;
        lists[1].lock.Unlock();
        lists[0].lock.Unlock();
    }

    std::uint64_t  unk00;         // 00
    std::int32_t   filled;        // 08, 0 or 1
    std::uint32_t  unk0C;         // 0C
    JobList13831f0 lists[2];      // 10
    std::size_t    readPosition;  // 90
    JobLock13831f0 readLock;      // 98
    std::uint64_t  unkC0;         // C0
};
static_assert(offsetof(JobQueue13831f0, readPosition) == 0x90, "JobQueue13831f0::readPosition offset");
static_assert(offsetof(JobQueue13831f0, readLock) == 0x98, "JobQueue13831f0::readLock offset");
