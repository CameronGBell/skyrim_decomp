// Source exposure: mixed (the community source of an adapted body; the pinned image listing; community names, sibling names through the included headers).
// Code origin: original, from the pinned image listing; the forms follow the units named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: Table1173b50::Find repeats Function9b7520 of the merged unmapped/support/FreeFunction_9b7520.cpp; Value1173b50::operator= repeats RefPtr11739e0::Assign of the merged unmapped/support/RefPtr11739e0.cpp, which is shaped like NiPointer::operator= (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78, MIT).
// 0x1173b50 Table1173b50::Find
#include "Table1173b50_1173b50.h"

// Copies the value that belongs to the key; false when there is none.
bool Table1173b50::Find(const std::uint32_t& a_key, Value1173b50& a_value) const
{
    const std::uint32_t hash = HashKey(a_key);
    bool                found = false;
    if (table.entries) {
        const BSTScatterTableKernel<std::uint32_t, Value1173b50>::Entry* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            const std::uint32_t key = a_key;
            do {
                if (entry->key == key) {
                    a_value = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return found;
}
