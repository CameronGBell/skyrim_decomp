// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, CrashLogger PDB name, community, sibling source and sibling symbol map declarations through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// hkTempDetectAllocator: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// DeleteCriticalSection: OBSERVED
// LockC77bf0, lock, allocator, calls, unk90, operator delete: GUESS(low) STANDIN
// hkMemoryAllocator, CallTree_ab9340, CRITICAL_SECTION: declared and labelled in the included headers
// TraceTotalsMap, AllocationMap, TraceMap, tracer, allocations, traces, totals, RecordFree, a_address, a_size: GUESS(low)
// hkMapBase, IntegerKeyOperations, PointerKeyOperations, TempAllocation, TempTraceTotals, hkResult, Functionab3030State: declared and labelled in the included headers
#pragma once

#include "hkMapBase_b71400.h"
#include "unmapped/support/Ownerab2850_ab2850.h"
#include "bscore/BSCriticalSection_cea7e0.h"
#include "bshavok/hkTrackerScanSnapshot_ab9340.h"

using TraceTotalsMap = hkMapBase<std::uint32_t, TempTraceTotals, IntegerKeyOperations>;
using AllocationMap = hkMapBase<std::uint64_t, TempAllocation, PointerKeyOperations>;
using TraceMap = hkMapBase<std::uint32_t, int, IntegerKeyOperations>;

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION*);

struct LockC77bf0 : CRITICAL_SECTION
{
    LockC77bf0();

    // Release the critical section when the allocator destroys its lock.
    ~LockC77bf0() { DeleteCriticalSection(this); }
};

class hkTempDetectAllocator : public hkMemoryAllocator
{
public:
    hkTempDetectAllocator();
    ~hkTempDetectAllocator() override = default;

    // No storage release on the class-local delete path, as in hkThreadMemory_10a1a00.h.
    static void operator delete(void*, std::size_t) {}

    LockC77bf0 lock;
    hkMemoryAllocator* allocator;
    CallTree_ab9340 calls;
    const Functionab3030State* tracer;
    AllocationMap allocations;
    TraceMap traces;
    TraceTotalsMap totals;
    unsigned char unk90[0x10];

    hkResult RecordFree(std::uint64_t a_address, int a_size);
};
static_assert(sizeof(hkTempDetectAllocator) == 0xa0, "allocator size");
