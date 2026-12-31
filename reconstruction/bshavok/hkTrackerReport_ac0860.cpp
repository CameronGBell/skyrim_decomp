// Source exposure: mixed (the pinned image listing; through hkOstream_ac0860.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac0860 hkTrackerReport::PrintAllocation
// CI hash: 0xac0860 ?PrintAllocation@hkTrackerReport@@QEBAXPEBVAllocationTable@@PEBXAEAVhkOstream@@@Z
// Adapted bodies: none
#include "hkTrackerReport_ac0860.h"

// Prints where a block was allocated, or that it is unknown.
void hkTrackerReport::PrintAllocation(const AllocationTable* a_table, const void* a_address, hkOstream& a_out) const
{
    const Allocation* allocation = a_table->Find(a_address);
    if (!allocation) {
        a_out << g_textAllocation << a_address << g_textNotFound;
    } else if (allocation->trace >= 0) {
        PrintTrace(a_table, allocation->trace, a_out);
    }
}
