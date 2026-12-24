// Source exposure: mixed (the pinned image listing; community headers through hkMemoryAllocator_aa3a70.h).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xaa66b0 (unmapped/support/FreeFunction_aa66b0); the table type comes from the included Objc77da0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc77ea0 Functionc77ea0
// CI hash: 0xc77ea0 ?Functionc77ea0@@YAXAEAVObjc77da0@@AEAVhkMemoryAllocator@@@Z
// Adapted bodies: the compared body, from its twin 0xaa66b0 (unmapped/support/FreeFunction_aa66b0)
#include "FreeFunction_c77ea0.h"

// Clears the table, returns its slots to the allocator unless the flag bit marks them as not its own,
// and leaves it with no slots.
void Functionc77ea0(Objc77da0& a_table, hkMemoryAllocator& a_allocator)
{
    a_table.Clear();
    if ((a_table.count & 0x80000000) == 0) {
        a_allocator.BlockFree(a_table.entries, (a_table.mask + 1) * static_cast<std::int32_t>(sizeof(Entryc77da0)));
    }
    a_table.entries = nullptr;
    a_table.count = 0;
    a_table.mask = -1;
}
