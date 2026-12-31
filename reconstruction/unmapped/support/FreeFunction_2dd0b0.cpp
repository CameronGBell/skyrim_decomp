// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2dd0b0 Function2dd0b0
// Adapted bodies: none.
#include "FreeFunction_2dd0b0.h"

// Inserts or replaces a reference-counted entry in the hash map under a_key.
void Function2dd0b0(Map_2dd0b0* a_map, Handle_2dd0b0 a_key, SmartPtr_2dd0b0<RefObject_2dd0b0> a_val)
{
    const std::uint32_t hash = a_map->KeyToHashIndex(a_key);
    for (MapItem_2dd0b0* item = a_map->buckets10[hash]; item != nullptr; item = item->next) {
        if (a_map->IsKeysEqual(a_key, item->key)) {
            item->mapped = a_val;
            return;
        }
    }
    MapItem_2dd0b0* item = a_map->NewItem();
    a_map->SetValue(item, a_key, a_val);
    item->next = a_map->buckets10[hash];
    a_map->buckets10[hash] = item;
    ++a_map->count18;
}
