// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB and sibling symbol map names through hkTrackerTypeTreeNode_abb5c0.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xac0e50 TypeFilter_ac0c90::CollectNamed
// Adapted bodies: none.
#include "TypeFilter_ac0c90_ac0e50.h"

// Visit marked items, then prepend the remaining named items with negative state.
void TypeFilter_ac0c90::CollectNamed(ItemMap_ac0c90* a_map, void* a_context, ItemMap_ac0c90* a_other, ItemList_ac0c90* a_out) const
{
    a_map->Clear();
    a_out->size = 0;
    a_other->Clear();
    CollectMarked(a_map, a_out);
    Visit_ac0480(a_out, a_map, a_context, a_other);

    PendingItems_ac0e50 pending;
    for (int i = 0; i < items.size; ++i) {
        Item_ac0c90* item = items.data[i];
        bool named;
        if (a_map->Find_aa6700(item) > a_map->mask && item->state < 0 && item->type && *item->type->isNamedType(&named)) {
            if (pending.size == (pending.capacityAndFlags & 0x3FFFFFFF)) {
                ArrayReserveMore_ac0c90(&g_allocator_ac0c90, &pending, sizeof(item));
            }
            pending.data[pending.size++] = item;
        }
    }
    Visit_ac0480(&pending, a_map, a_context, a_other);
    Insert_ac1eb0(a_out, &g_allocator_ac0c90, 0, pending.data, pending.size);
}
