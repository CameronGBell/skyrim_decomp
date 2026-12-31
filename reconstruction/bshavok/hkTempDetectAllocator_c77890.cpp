// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community, CrashLogger, sibling source and sibling symbol map declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc77890 hkTempDetectAllocator::RecordFree
// CI hash: 0xc77890 ?RecordFree@hkTempDetectAllocator@@QEAA?AW4hkResult@@_KH@Z
// Adapted bodies: none.
#include "hkTempDetectAllocator_c77890.h"

// Track which call stack frees each allocation and discard totals on inconsistent frees.
hkResult hkTempDetectAllocator::RecordFree(std::uint64_t a_address, int a_size)
{
    const TraceSummary_c77890 allocation = LookupAllocation(allocations, a_address);
    const int trace = Ownerab2850::Functionab2850(&calls, tracer);
    const int key = allocation.traceId;
    const int previous = traces.getWithDefault(key, -1);
    if (previous != 0) {
        if (previous == -1) {
            traces.insert(*allocator, key, trace);
            TempTraceTotals value;
            value.unk00 = a_size;
            value.unk04 = a_size;
            value.unk08 = a_size;
            value.count = 1;
            totals.insert(*allocator, key, value);
        } else if (previous == trace && allocation.threadId == Functionab37b0()) {
            const int index = static_cast<int>(totals.findKey(key));
            TempTraceTotals value = totals.getValue(index);
            value.unk04 = value.unk04 > a_size ? value.unk04 : a_size;
            value.unk00 = value.unk00 > a_size ? value.unk00 : a_size;
            value.unk08 += a_size;
            ++value.count;
            totals.m_elem[index].value = value;
        } else {
            traces.insert(*allocator, key, 0);
            totals.removeKey(key);
        }
    }
    return allocations.removeKey(a_address);
}
