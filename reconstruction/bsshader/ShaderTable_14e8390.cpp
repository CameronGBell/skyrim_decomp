// Source exposure: mixed (community headers and merged units through the included files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; SetAtImpl follows a merged unit, see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14e8390 ShaderTable::RegisterVariant_14e8390
// CI hash: 0x14e8390 ?RegisterVariant_14e8390@ShaderTable@@QEAAXI@Z
// Adapted bodies: CountTable14e8390::SetAtImpl, from the merged unmapped/support/Function_293160.cpp (CC0-1.0); the hash comes from HashKey here.
//   It is defined in this unit because the engine's tables are templates, whose bodies every user sees; it is not claimed here.
#include "ShaderTable_14e8390.h"

// Stores a number under a key, the same work as the merged Function_293160::Function293160.
inline bool CountTable14e8390::SetAtImpl(const std::uint32_t& a_key, const std::uint32_t& a_value, bool*)
{
    const std::uint32_t hash = HashKey(a_key);
    for (;;) {
        Entry293160* table = entries;
        if (table != nullptr) {
            Entry293160* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry293160* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    cursor->value = a_value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry293160* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                Entry293160* home = &table[HashKey(bucket->key) & (capacity - 1)];
                if (bucket == home) {
                    SetEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry293160* prev = home;
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry(bucket, a_key, a_value, sentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

// Counts a technique once more; one that is not in the table yet starts at one.
void ShaderTable::RegisterVariant_14e8390(std::uint32_t a_technique)
{
    std::uint32_t count = 0;
    counts.GetAt(a_technique, count);
    counts.SetAt(a_technique, count + 1);
}
