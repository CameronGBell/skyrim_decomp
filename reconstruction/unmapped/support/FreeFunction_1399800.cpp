// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, following bnet::UniquePtr in unmapped/support/UniquePtr.h and GrowthAllocator in unmapped/support/GrowthAllocator.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1399800 Function1399800
// Adapted bodies: none
#include "FreeFunction_1399800.h"

#include <algorithm>

// Compacts out entries whose unk00 matches a_key and erases at the resulting tail.
void Function1399800(Owner_1399800* a_self, std::uint64_t a_key)
{
    Item_1399800* const it = std::remove_if(
        a_self->items.begin(),
        a_self->items.end(),
        [a_key](const Item_1399800& a_item) { return a_item.unk00 == a_key; });
    if (it != a_self->items.end()) {
        a_self->items.EraseAt(it);
    }
}
