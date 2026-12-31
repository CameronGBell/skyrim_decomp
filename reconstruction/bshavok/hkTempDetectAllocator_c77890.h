// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community, CrashLogger, sibling source and sibling symbol map declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// hkTempDetectAllocator, RecordFree, a_address, a_size, TraceMap, TraceTotalsMap, AllocationMap: declared and labelled in hkTempDetectAllocator.h
// Ownerab2850, Functionab2850, Functionab37b0, getWithDefault, insert, findKey, hkResult, TempTraceTotals, TempAllocation: declared and labelled in the included headers
// TraceSummary_c77890, threadId, traceId, LookupAllocation, FindAllocation_c781a0, allocations: GUESS(low)
// allocation, trace, key, previous, index, value: GUESS(low)
#pragma once

#include "hkTempDetectAllocator.h"
#include "unmapped/support/FreeFunction_ab37b0.h"

// The trace maps use out-of-line lookups and insertions.
template <> int TraceMap::getWithDefault(std::uint32_t, int) const;
template <> int TraceMap::insert(hkMemoryAllocator&, std::uint32_t, int);
template <> int TraceTotalsMap::insert(hkMemoryAllocator&, std::uint32_t, TempTraceTotals);
template <> std::int64_t TraceTotalsMap::findKey(std::uint32_t) const;
hkResult FindAllocation_c781a0(const AllocationMap&, std::uint64_t, TempAllocation&);

struct TraceSummary_c77890
{
    std::uint64_t threadId;
    std::int32_t traceId;
};

// Retrieve the two identifiers of a block. Missing identifiers have all bits set.
inline TraceSummary_c77890 LookupAllocation(const AllocationMap& allocations, std::uint64_t a_address)
{
    TempAllocation allocation;
    allocation.threadId = ~0ull;
    allocation.traceId = -1;
    FindAllocation_c781a0(allocations, a_address, allocation);
    return { allocation.threadId, allocation.traceId };
}
