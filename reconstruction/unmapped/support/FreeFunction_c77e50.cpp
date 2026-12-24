// Source exposure: mixed (the pinned image listing; community headers through hkMemoryAllocator_aa3a70.h).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xaa66b0 (unmapped/support/FreeFunction_aa66b0); the table type comes from the included FreeFunction_c77d70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc77e50 Functionc77e50
// CI hash: 0xc77e50 ?Functionc77e50@@YAXAEAUFunctionc77d70State@@AEAVhkMemoryAllocator@@@Z
// Adapted bodies: the compared body, from its twin 0xaa66b0 (unmapped/support/FreeFunction_aa66b0)
#include "FreeFunction_c77e50.h"

// Clears the table, returns its slots to the allocator unless the flag bit marks them as not its own,
// and leaves it with no slots.
void Functionc77e50(Functionc77d70State& a_table, hkMemoryAllocator& a_allocator)
{
    Functionc77d70(&a_table);
    if ((a_table.unk08 & 0x80000000) == 0) {
        a_allocator.BlockFree(a_table.unk00, (a_table.unk0C + 1) * static_cast<std::int32_t>(sizeof(Functionc77d70Item)));
    }
    a_table.unk00 = nullptr;
    a_table.unk08 = 0;
    a_table.unk0C = -1;
}
