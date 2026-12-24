// Source exposure: mixed (the pinned image listing; community headers through hkMemoryAllocator_aa3a70.h).
// Code origin: original reconstruction from the pinned image listing; the table type comes from the included Objaa6680.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa66b0 Functionaa66b0
// CI hash: 0xaa66b0 ?Functionaa66b0@@YAXAEAVObjaa6680@@AEAVhkMemoryAllocator@@@Z
// Adapted bodies: none.
#include "FreeFunction_aa66b0.h"

// Clears the table, returns its slots to the allocator unless the flag bit marks them as not its own,
// and leaves it with no slots.
void Functionaa66b0(Objaa6680& a_table, hkMemoryAllocator& a_allocator)
{
    a_table.Clear();
    if ((a_table.count & 0x80000000) == 0) {
        a_allocator.BlockFree(a_table.entries, (a_table.mask + 1) * static_cast<std::int32_t>(sizeof(Entryaa6680)));
    }
    a_table.entries = nullptr;
    a_table.count = 0;
    a_table.mask = -1;
}
