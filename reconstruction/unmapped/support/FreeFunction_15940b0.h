// Source exposure: mixed (the pinned image listing; through skyrim/ai/LowListEvent_a77c0.h and FreeFunction_65d160.h, Windows API declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Manager_15940b0, SingletonBase_15940b0, Event_15940b0, CriticalSection_15940b0, ThreadBase_15940b0, ThreadA_15940b0, ThreadB_15940b0, HelperObj_15940b0, FixedString_15940b0, PoolItem_15940b0, RingQueue_15940b0, Pool_15940b0: GUESS(low) STANDIN
// InitHelperObj_15940b0, g_singleton_15940b0, g_name_15940b0, Push, ThreadProc, OnWaitTimeout, handle, owner, items, activeQueue, freeQueue, slots, readClaim, readDone, writeDone, writeClaim, event08, event10, thread18, obj70, unk88, name90, thread98, poolF0, a_obj, a_item: GUESS(low)
// CreateEventA, Sleep: from skyrim/ai/LowListEvent_a77c0.h and FreeFunction_65d160.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../../skyrim/ai/LowListEvent_a77c0.h"
#include "FreeFunction_65d160.h"

struct Manager_15940b0;
struct FixedString_15940b0;
struct HelperObj_15940b0;

extern Manager_15940b0*    g_singleton_15940b0;  // external: 0x36992b8
extern FixedString_15940b0 g_name_15940b0;       // external: 0x3699208

// Initializes the helper subobject at offset 0x70.
void InitHelperObj_15940b0(HelperObj_15940b0* a_obj);  // callee at 0x15b9900

struct SingletonBase_15940b0
{
    SingletonBase_15940b0() { g_singleton_15940b0 = reinterpret_cast<Manager_15940b0*>(this); }
    ~SingletonBase_15940b0();  // callee at 0x1596560

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(SingletonBase_15940b0) == 0x08, "SingletonBase_15940b0 size");

struct Event_15940b0
{
    Event_15940b0() : handle(CreateEventA(nullptr, 0, 0, nullptr)) {}
    ~Event_15940b0();  // callee at 0x60eef0

    void* handle;  // 00
};
static_assert(sizeof(Event_15940b0) == 0x08, "Event_15940b0 size");

struct CriticalSection_15940b0
{
    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection_15940b0) == 0x28, "CriticalSection_15940b0 size");

struct ThreadBase_15940b0
{
    ThreadBase_15940b0();                   // callee at 0xce3fa0
    virtual ~ThreadBase_15940b0();          // 00
    virtual std::uint32_t ThreadProc();     // 01
    virtual void          OnWaitTimeout();  // 02

    CriticalSection_15940b0 lock;           // 08
    void*                   thread;         // 30
    void*                   ownerThread;    // 38
    std::uint32_t           threadID;       // 40
    std::uint32_t           ownerThreadID;  // 44
    std::uint64_t           flags48;        // 48
};
static_assert(sizeof(ThreadBase_15940b0) == 0x50, "ThreadBase_15940b0 size");

struct ThreadA_15940b0 : ThreadBase_15940b0
{
    ThreadA_15940b0() : ThreadBase_15940b0() {}
    ~ThreadA_15940b0() override;
    std::uint32_t ThreadProc() override;

    Manager_15940b0* owner;  // 50
};
static_assert(sizeof(ThreadA_15940b0) == 0x58, "ThreadA_15940b0 size");

struct ThreadB_15940b0 : ThreadBase_15940b0
{
    ThreadB_15940b0() : ThreadBase_15940b0() {}
    ~ThreadB_15940b0() override;
    std::uint32_t ThreadProc() override;

    Manager_15940b0* owner;  // 50
};
static_assert(sizeof(ThreadB_15940b0) == 0x58, "ThreadB_15940b0 size");

struct HelperObj_15940b0
{
    HelperObj_15940b0() { InitHelperObj_15940b0(this); }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(HelperObj_15940b0) == 0x18, "HelperObj_15940b0 size");

struct FixedString_15940b0
{
    FixedString_15940b0(const FixedString_15940b0& a_other);  // callee at 0xeb1040
    ~FixedString_15940b0();                                   // callee at 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(FixedString_15940b0) == 0x08, "FixedString_15940b0 size");

struct PoolItem_15940b0
{
    PoolItem_15940b0() : unk00(0), unk208(0), unk210(0), unk218(0), unk21C(2) {}

    std::uint32_t unk00;         // 000
    std::uint8_t  unk04[0x204];  // 004
    std::uint64_t unk208;        // 208
    std::uint64_t unk210;        // 210
    std::uint32_t unk218;        // 218
    std::uint32_t unk21C;        // 21C
};
static_assert(sizeof(PoolItem_15940b0) == 0x220, "PoolItem_15940b0 size");

struct RingQueue_15940b0
{
    static constexpr std::uint32_t kCapacity = 0x800;
    static constexpr std::uint32_t kMask = 0x7FF;

    RingQueue_15940b0()
    {
        std::memset(slots, 0, sizeof(slots));
        readClaim = 0;
        writeDone = 0;
        readDone = 0;
        writeClaim = 0;
    }

    void Push(PoolItem_15940b0* a_item)
    {
        long writePos;
        for (;;) {
            writePos = writeClaim;
            const long nextWrite = writePos + 1;
            if (((readDone ^ nextWrite) & static_cast<long>(kMask)) == 0) {
                Sleep(0);
                continue;
            }
            // Atomic claim of the next write slot in the lock-free ring queue.
            if (_InterlockedCompareExchange(&writeClaim, nextWrite, writePos) == writePos) {
                break;
            }
        }
        slots[static_cast<std::uint32_t>(writePos) & kMask] = a_item;
        long published = writeDone;
        while (slots[static_cast<std::uint32_t>(published) & kMask] != nullptr) {
            const long claimed = writeClaim;
            if (writeDone == claimed) {
                break;
            }
            // Atomic advance of the published write index in the lock-free ring queue.
            if (_InterlockedCompareExchange(&writeDone, published + 1, published) != published) {
                break;
            }
            published = writeDone;
        }
    }

    PoolItem_15940b0* slots[kCapacity];  // 0000
    // volatile: lock-free ring queue indices shared across threads with _InterlockedCompareExchange
    volatile long readClaim;   // 4000
    // volatile: lock-free ring queue indices shared across threads with _InterlockedCompareExchange
    volatile long readDone;    // 4004
    // volatile: lock-free ring queue indices shared across threads with _InterlockedCompareExchange
    volatile long writeDone;   // 4008
    // volatile: lock-free ring queue indices shared across threads with _InterlockedCompareExchange
    volatile long writeClaim;  // 400C
};
static_assert(sizeof(RingQueue_15940b0) == 0x4010, "RingQueue_15940b0 size");

struct Pool_15940b0
{
    static constexpr std::size_t kItemCount = 0x400;

    Pool_15940b0()
    {
        for (std::size_t i = 0; i < kItemCount; ++i) {
            freeQueue.Push(&items[i]);
        }
    }

    PoolItem_15940b0  items[kItemCount];  // 00000
    RingQueue_15940b0 activeQueue;        // 88000
    RingQueue_15940b0 freeQueue;          // 8C010
};
static_assert(sizeof(Pool_15940b0) == 0x90020, "Pool_15940b0 size");

struct Manager_15940b0 : SingletonBase_15940b0
{
    Manager_15940b0();  // compared: 0x15940b0

    Event_15940b0       event08;   // 00008
    Event_15940b0       event10;   // 00010
    ThreadA_15940b0     thread18;  // 00018
    HelperObj_15940b0   obj70;     // 00070
    void*               unk88;     // 00088
    FixedString_15940b0 name90;    // 00090
    ThreadB_15940b0     thread98;  // 00098
    Pool_15940b0        poolF0;    // 000F0
    bool                unk90110;  // 90110
    bool                unk90111;  // 90111
    std::uint64_t       unk90118;  // 90118
};
static_assert(offsetof(Manager_15940b0, thread18) == 0x18, "Manager_15940b0::thread18 offset");
static_assert(offsetof(Manager_15940b0, obj70) == 0x70, "Manager_15940b0::obj70 offset");
static_assert(offsetof(Manager_15940b0, name90) == 0x90, "Manager_15940b0::name90 offset");
static_assert(offsetof(Manager_15940b0, thread98) == 0x98, "Manager_15940b0::thread98 offset");
static_assert(offsetof(Manager_15940b0, poolF0) == 0xF0, "Manager_15940b0::poolF0 offset");
static_assert(offsetof(Manager_15940b0, unk90110) == 0x90110, "Manager_15940b0::unk90110 offset");
static_assert(offsetof(Manager_15940b0, unk90118) == 0x90118, "Manager_15940b0::unk90118 offset");
