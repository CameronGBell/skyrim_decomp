// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x125e360 ItemList_125e360::FindLast
#include "ItemList_125e360.h"

// The item with the greatest number above zero, or none.
std::shared_ptr<SharedItem_125e360> ItemList_125e360::FindLast() const
{
    std::shared_ptr<SharedItem_125e360> last;
    std::int64_t                        order = 0;
    for (auto item = entries.Begin(); item != entries.End(); ++item) {
        if (order < (*item)->order) {
            last = *item;
            order = last->order;
        }
    }
    return last;
}
