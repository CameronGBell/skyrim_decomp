// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// RefObj_1210f20, Result_1210f20, TargetSlot_1210f20, QueueEntry_1210f20, Queue_1210f20, SpinLock_1210f20, MemCtxGuard_1210f20, Owner_1210f20, g_tlsMemCtx_1210f20, g_maxPerUpdate_1210f20, ProcessEntry_12110c0, QueueErase_12115a0, Function1210f20: GUESS(low)
// GetCurrentThreadId: the Windows API
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

extern thread_local std::uint32_t g_tlsMemCtx_1210f20;
extern std::uint32_t              g_maxPerUpdate_1210f20;

class RefObj_1210f20
{
public:
    virtual ~RefObj_1210f20();

    long refCount08;  // 08
};
static_assert(offsetof(RefObj_1210f20, refCount08) == 0x08, "RefObj_1210f20::refCount08 offset");

struct Result_1210f20
{
    Result_1210f20()
    {
        status00 = -1;
        obj08 = nullptr;
    }

    ~Result_1210f20()
    {
        RefObj_1210f20* ptr = obj08;
        if (ptr != nullptr) {
            // Decrement intrusive reference count and destroy on reaching zero.
            if (_InterlockedExchangeAdd(&ptr->refCount08, -1) == 1) {
                delete ptr;
            }
        }
    }

    std::int32_t    status00;  // 00
    RefObj_1210f20* obj08;     // 08
};
static_assert(offsetof(Result_1210f20, obj08) == 0x08, "Result_1210f20::obj08 offset");
static_assert(sizeof(Result_1210f20) == 0x10, "Result_1210f20 size");

struct TargetSlot_1210f20
{
    std::int32_t    status00;  // 00
    RefObj_1210f20* obj08;     // 08
    long            lock10;    // 10
};
static_assert(offsetof(TargetSlot_1210f20, obj08) == 0x08, "TargetSlot_1210f20::obj08 offset");
static_assert(offsetof(TargetSlot_1210f20, lock10) == 0x10, "TargetSlot_1210f20::lock10 offset");

struct QueueEntry_1210f20
{
    std::uint64_t       unk00;       // 00
    std::uint64_t       key08[8];    // 08
    TargetSlot_1210f20* slot48;      // 48
};
static_assert(offsetof(QueueEntry_1210f20, key08) == 0x08, "QueueEntry_1210f20::key08 offset");
static_assert(offsetof(QueueEntry_1210f20, slot48) == 0x48, "QueueEntry_1210f20::slot48 offset");

struct Queue_1210f20
{
    QueueEntry_1210f20* data00;      // 00
    std::uint32_t       capacity08;  // 08
    std::uint32_t       unk0C;       // 0C
    std::uint32_t       count10;     // 10
};
static_assert(offsetof(Queue_1210f20, count10) == 0x10, "Queue_1210f20::count10 offset");

struct SpinLock_1210f20
{
    // noexcept: spin lock acquisition only spins and sleeps and cannot throw.
    void Lock(std::uint32_t a_pauseAttempts = 0u) noexcept;  // callee at 0x1b4d80

    void Unlock()
    {
        // Order prior reads before checking thread ownership of the spin lock.
        _mm_lfence();
        const unsigned long tid = GetCurrentThreadId();
        if (owningThread00 == tid) {
            if (lockCount04 == 1) {
                owningThread00 = 0u;
                // Publish thread ownership clear before releasing the lock count.
                _mm_mfence();
                // Release the last lock count back to 0.
                _InterlockedCompareExchange(&lockCount04, 0, 1);
            } else {
                // Decrement nested spin lock recursion count.
                _InterlockedDecrement(&lockCount04);
            }
        }
    }

    std::uint32_t owningThread00;  // 00
    long          lockCount04;     // 04
};
static_assert(offsetof(SpinLock_1210f20, lockCount04) == 0x04, "SpinLock_1210f20::lockCount04 offset");

struct MemCtxGuard_1210f20
{
    explicit MemCtxGuard_1210f20(std::uint32_t a_ctx) :
        saved00(g_tlsMemCtx_1210f20)
    {
        g_tlsMemCtx_1210f20 = a_ctx;
    }

    ~MemCtxGuard_1210f20()
    {
        g_tlsMemCtx_1210f20 = saved00;
    }

    std::uint32_t saved00;  // 00
};

struct Owner_1210f20
{
    std::uint32_t    unk00;    // 00
    SpinLock_1210f20 lock04;   // 04
    Queue_1210f20    queue10;  // 10
};
static_assert(offsetof(Owner_1210f20, lock04) == 0x04, "Owner_1210f20::lock04 offset");
static_assert(offsetof(Owner_1210f20, queue10) == 0x10, "Owner_1210f20::queue10 offset");

bool ProcessEntry_12110c0(Owner_1210f20* a_self, const void* a_key, Result_1210f20* a_result);  // callee at 0x12110c0
void QueueErase_12115a0(Queue_1210f20* a_queue, std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x12115a0

void Function1210f20(Owner_1210f20* a_self);
