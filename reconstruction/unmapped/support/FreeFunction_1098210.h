// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function1098210, SpinLock_1098210, SpinLockGuard_1098210, RefBase_1098210, Obj_1098210, SmartPtr_1098210, OutArray_1098210, SmallArray_1098210, g_lock_1098210, g_source_1098210: GUESS(low); inferred from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

struct SpinLock_1098210
{
    void Lock(std::uint32_t a_pauseAttempts = 0)
    {
        const std::uint32_t currentThread = GetCurrentThreadId();
        // Order owner load after reading the current thread id.
        _mm_lfence();
        if (owningThread00 == currentThread) {
            // Increment recursion count atomically for re-entrant acquisition.
            _InterlockedIncrement(&lockCount04);
            return;
        }
        std::uint32_t sleeps = 0;
        std::uint32_t attempts = 0;
        // Attempt initial uncontended lock acquisition via compare-exchange.
        bool acquired = (_InterlockedCompareExchange(&lockCount04, 1, 0) == 0);
        if (!acquired) {
            do {
                ++attempts;
                // Hint processor spin-wait loop while waiting for lock release.
                _mm_pause();
                // Retry lock acquisition after spin pause iteration.
                acquired = (_InterlockedCompareExchange(&lockCount04, 1, 0) == 0);
            } while (!acquired && attempts < a_pauseAttempts);
            while (!acquired) {
                if (sleeps < 10000) {
                    ++sleeps;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // Retry lock acquisition after yielding thread execution slice.
                acquired = (_InterlockedCompareExchange(&lockCount04, 1, 0) == 0);
            }
            // Order subsequent reads after acquiring the contended spin lock.
            _mm_lfence();
        }
        owningThread00 = currentThread;
        // Flush owning thread store before entering the critical section.
        _mm_sfence();
    }

    void Unlock()
    {
        // Order owner check before inspecting the current thread id.
        _mm_lfence();
        const std::uint32_t currentThread = GetCurrentThreadId();
        if (owningThread00 == currentThread) {
            if (lockCount04 == 1) {
                owningThread00 = 0;
                // Ensure cleared owner is visible before releasing lock count.
                _mm_mfence();
                // Release final lock hold atomically via compare-exchange.
                _InterlockedCompareExchange(&lockCount04, 0, 1);
            } else {
                // Decrement nested lock recursion count atomically.
                _InterlockedDecrement(&lockCount04);
            }
        }
    }

    std::uint32_t owningThread00;  // 00
    long          lockCount04;     // 04
};
static_assert(offsetof(SpinLock_1098210, lockCount04) == 0x04, "SpinLock_1098210::lockCount04 offset");
static_assert(sizeof(SpinLock_1098210) == 0x08, "SpinLock_1098210 size");

struct SpinLockGuard_1098210
{
    explicit SpinLockGuard_1098210(SpinLock_1098210& a_lock) : lock00(&a_lock)
    {
        lock00->Lock();
    }

    ~SpinLockGuard_1098210()
    {
        lock00->Unlock();
    }

    SpinLock_1098210* lock00;  // 00
};
static_assert(sizeof(SpinLockGuard_1098210) == 0x08, "SpinLockGuard_1098210 size");

struct RefBase_1098210
{
    virtual ~RefBase_1098210();
    virtual void DeleteThis();

    void IncRef()
    {
        // Increment intrusive reference count atomically.
        _InterlockedIncrement(&refCount08);
    }

    void DecRef()
    {
        // Decrement intrusive reference count atomically and delete when zero.
        const long remaining = _InterlockedDecrement(&refCount08);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long refCount08;  // 08
};
static_assert(offsetof(RefBase_1098210, refCount08) == 0x08, "RefBase_1098210::refCount08 offset");

struct Obj_1098210
{
    void*           vtable00;  // 00
    std::uint64_t   unk08;     // 08
    RefBase_1098210 ref10;     // 10
};
static_assert(offsetof(Obj_1098210, ref10) == 0x10, "Obj_1098210::ref10 offset");

struct SmartPtr_1098210
{
    ~SmartPtr_1098210()
    {
        if (ptr00 != nullptr) {
            ptr00->ref10.DecRef();
        }
    }

    SmartPtr_1098210& operator=(Obj_1098210* a_ptr)
    {
        Obj_1098210* const prev = ptr00;
        if (prev != a_ptr) {
            if (a_ptr != nullptr) {
                a_ptr->ref10.IncRef();
            }
            ptr00 = a_ptr;
            if (prev != nullptr) {
                prev->ref10.DecRef();
            }
        }
        return *this;
    }

    Obj_1098210* ptr00;  // 00
};
static_assert(sizeof(SmartPtr_1098210) == 0x08, "SmartPtr_1098210 size");

struct OutArray_1098210
{
    void Clear()
    {
        if (SmartPtr_1098210* ptr = data08) {
            const std::uint32_t count = size18;
            if (count != 0) {
                std::size_t remaining = count;
                do {
                    ptr->~SmartPtr_1098210();
                    ++ptr;
                    --remaining;
                } while (remaining != 0);
            }
            size18 = 0;
        }
    }

    void Resize(std::uint32_t a_size);  // external: 0x1099760

    void*             allocator00;  // 00
    SmartPtr_1098210* data08;       // 08
    std::uint32_t     capacity10;   // 10
    std::uint32_t     unk14;        // 14
    std::uint32_t     size18;       // 18
};
static_assert(offsetof(OutArray_1098210, data08) == 0x08, "OutArray_1098210::data08 offset");
static_assert(offsetof(OutArray_1098210, size18) == 0x18, "OutArray_1098210::size18 offset");

struct SmallArray_1098210
{
    const SmartPtr_1098210* Data() const
    {
        return (capacity00 & 0x80000000u) != 0 ? storage08.local : storage08.heap;
    }

    std::uint32_t capacity00;  // 00
    union Storage
    {
        SmartPtr_1098210* heap;
        SmartPtr_1098210  local[20];
        Storage();
        ~Storage();
    } storage08;               // 08
    std::uint32_t sizeA8;      // A8
};
static_assert(offsetof(SmallArray_1098210, storage08) == 0x08, "SmallArray_1098210::storage08 offset");
static_assert(offsetof(SmallArray_1098210, sizeA8) == 0xA8, "SmallArray_1098210::sizeA8 offset");

extern SpinLock_1098210   g_lock_1098210;    // external: 0x3338748
extern SmallArray_1098210 g_source_1098210;  // external: 0x20d2430

void Function1098210(OutArray_1098210& a_out);
