// Source exposure: mixed (the pinned image listing; community names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: Clear repeats the destructor of the merged unmapped/support/BSTArray_bec720.cpp.
// 0xbebdd0 Owner_bebdd0::~Owner_bebdd0
#include "Owner_bebdd0_bebdd0.h"

// Destroys the entries and gives their memory back.
static inline void Clear(BSTArray_bec720& a_items)
{
    ArrayElement_bec720* item = a_items.entries;
    if (item) {
        const std::uint32_t count = a_items.size;
        for (std::uint32_t i = 0; i < count; ++i, ++item) {
            item->~ArrayElement_bec720();
        }
        a_items.Deallocate();
        a_items.size = 0;
    }
}

// Empties the array and drops the object before the members go.
Owner_bebdd0::~Owner_bebdd0()
{
    Clear(items);
    unk28.Reset();
}
