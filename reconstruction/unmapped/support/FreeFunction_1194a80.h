// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Context_1194a80, Manager_1194a80, CriticalSection_1194a80, AutoLock_1194a80, g_mgr_1194a80, Function1194a80, Alloc_1194860, Register_11a65c0, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, unk00, unk000, unk20, unk28, unk888, cs: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// Win32 RTL_CRITICAL_SECTION layout used by EnterCriticalSection/LeaveCriticalSection.
struct CriticalSection_1194a80
{
    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection_1194a80) == 0x28, "CriticalSection_1194a80 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_1194a80* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_1194a80* a_section);

// Scoped critical-section guard for the manager lock.
struct AutoLock_1194a80
{
    explicit AutoLock_1194a80(CriticalSection_1194a80* a_cs) : cs(a_cs)
    {
        EnterCriticalSection(cs);
    }

    ~AutoLock_1194a80()
    {
        LeaveCriticalSection(cs);
    }

    CriticalSection_1194a80* cs;  // 00
};

// Global manager holding a critical section lock.
struct Manager_1194a80
{
    std::uint8_t            unk000[0x888];  // 000
    CriticalSection_1194a80 unk888;         // 888
};
static_assert(offsetof(Manager_1194a80, unk888) == 0x888, "Manager_1194a80::unk888 offset");

extern Manager_1194a80* g_mgr_1194a80;

// Allocator context storing alignment and granularity metadata.
struct Context_1194a80
{
    std::uint8_t  unk00[0x20];  // 00
    std::uint64_t unk20;        // 20
    std::uint64_t unk28;        // 28
};
static_assert(offsetof(Context_1194a80, unk20) == 0x20, "Context_1194a80::unk20 offset");
static_assert(offsetof(Context_1194a80, unk28) == 0x28, "Context_1194a80::unk28 offset");

void* Alloc_1194860(Context_1194a80* a_ctx, std::uint32_t a_tag, std::uint64_t a_bytes, std::uint64_t a_pageSize, std::uint64_t a_blocks, std::uint64_t a_arg5);  // external: 0x1194860
void  Register_11a65c0(std::uint64_t* a_slot, void* a_ptr);                                                   // external: 0x11a65c0

// Computes an aligned block count, allocates under the manager lock, and registers the allocation.
void* Function1194a80(Context_1194a80* a_ctx, std::uint64_t a_size, std::uint64_t a_align, std::uint64_t a_granularity, std::uint64_t a_arg5);  // compared: 0x1194a80
