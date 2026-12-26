// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function667130, SpinLock_667130, ScopeGuard_667130, TaskItem_667130, TaskQueue_667130, QueueOwner_667130, g_queueLock3242688, GetCurrentThreadId, Sleep: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

class SpinLock_667130
{
public:
    void Lock(std::uint32_t a_pauseAttempts = 0)
    {
        const std::uint32_t currentThread = GetCurrentThreadId();
        // Load fence before checking lock ownership.
        _mm_lfence();
        if (owningThread == currentThread) {
            // Atomic increment for recursive lock acquisition.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));
            return;
        }

        struct
        {
            std::uint32_t count;
        } sleeper = { 0 };
        std::uint32_t attempts = 0;
        // Atomic compare-and-exchange to acquire uncontended spin lock.
        bool          acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
        if (!acquired) {
            do {
                ++attempts;
                // Spin-wait pause instruction during contention loop.
                _mm_pause();
                // Atomic compare-and-exchange retry after spin pause.
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            } while (!acquired && attempts < a_pauseAttempts);

            while (!acquired) {
                if (sleeper.count < 10000) {
                    ++sleeper.count;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // Atomic compare-and-exchange retry after yielding thread.
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            }
            // Load fence after acquiring contended spin lock.
            _mm_lfence();
        }

        owningThread = currentThread;
        // Store fence after recording owning thread identifier.
        _mm_sfence();
    }

    void Unlock()
    {
        // Load fence before checking lock ownership on unlock.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Memory fence before releasing final lock count.
                _mm_mfence();
                // Atomic compare-and-exchange to release spin lock.
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            } else {
                // Atomic decrement for recursive lock release.
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(SpinLock_667130) == 0x08, "SpinLock_667130 size");

extern SpinLock_667130 g_queueLock3242688;  // 0x3242688

struct ScopeGuard_667130
{
    ScopeGuard_667130();   // compared callee: 0x6e4b60
    ~ScopeGuard_667130();  // compared callee: 0x6e4c00

    std::uint8_t state00;  // 00
};

struct TaskItem_667130
{
    std::uint8_t payload[0x80];  // 00
};
static_assert(sizeof(TaskItem_667130) == 0x80, "TaskItem_667130 size");

struct TaskQueue_667130
{
    virtual void Slot00() = 0;                  // 00
    virtual void Slot08() = 0;                  // 08
    virtual void Slot10() = 0;                  // 10
    virtual void Slot18() = 0;                  // 18
    virtual bool Pop(TaskItem_667130* a_out) = 0;  // 20

    bool ProcessNext()
    {
        if (count30 <= 0) {
            return false;
        }
        TaskItem_667130 task;
        if (!Pop(&task)) {
            return false;
        }
        callback38(&task);
        return true;
    }

    std::uint8_t          gap08[0x28];                       // 08
    volatile std::int32_t count30;                           // volatile: target reloads count30 on each drain-loop check (30)
    void                  (*callback38)(TaskItem_667130*);   // 38
};
static_assert(offsetof(TaskQueue_667130, count30) == 0x30, "TaskQueue_667130::count30 offset");
static_assert(offsetof(TaskQueue_667130, callback38) == 0x38, "TaskQueue_667130::callback38 offset");

struct QueueOwner_667130
{
    TaskQueue_667130* queue00;  // 00
    void*             field08;  // 08
    void*             field10;  // 10
};
static_assert(offsetof(QueueOwner_667130, field08) == 0x08, "QueueOwner_667130::field08 offset");
static_assert(offsetof(QueueOwner_667130, field10) == 0x10, "QueueOwner_667130::field10 offset");

// Updates the active queue pointer under the global spin lock and drains queued items through their callback.
void Function667130(QueueOwner_667130* a_self);  // compared: 0x667130
