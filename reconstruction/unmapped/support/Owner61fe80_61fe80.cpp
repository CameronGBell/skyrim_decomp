// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x61fe80 Owner61fe80::Function61fe80
// Adapted bodies: none.
// CI hash: 0x61fe80 ?Function61fe80@Owner61fe80@@QEAAXPEAUPointerList61fe80@@@Z
#include "Owner61fe80_61fe80.h"

// Calls the per-item routine for each pointer of the list, in order.
void Owner61fe80::Function61fe80(PointerList61fe80* a_list)
{
    const std::uint32_t count = a_list->count;
    for (std::uint32_t i = 0; i < count; ++i)
    {
        Callee61f980(a_list->items[i]);
    }
}