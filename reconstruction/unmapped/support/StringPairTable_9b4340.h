// Source exposure: mixed (pinned image listing and community and symbol names through project headers and Table9b7600).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner9b5c20, FindShared9b40a0, SharedPtr9b5c20, BSFixedString, ClassTypeLeaf545380: from the included headers, labelled there
// StringPairTable, GetStrings, FindEntry, key, subKey, first, second: GUESS(low) STANDIN
// Adapted bodies: FindEntry follows Table9b7600::Function9b7600 in unmapped/support/Table9b7600.cpp (MIT), adapted there from Table9b7790.cpp and HashMap1fdad0.
#pragma once

#include <cstdint>
#include "Owner9b5c20_9b40a0.h"
#include "../leaves/ClassTypeLeaf545380.h"

class StringPairTable : public Owner9b5c20
{
public:
    bool GetStrings(unsigned key, unsigned subKey, BSFixedString& first, BSFixedString& second);
};

// On success the caller shares the entry found in the bucket chain.
// noinline: this lookup is called at 0x9b7600, the separate body in Table9b7600.cpp.
__declspec(noinline) inline bool FindEntry(const Map9b5c20<Tag9b7100>& table, const unsigned& key, SharedPtr9b5c20<Entry9b5c20>& result)
{
    std::uint32_t hash;
    HashKey(&hash, key);
    bool found = false;
    const auto* entries = static_cast<Node9b40a0<Entry9b5c20>*>(table.table.entries);
    if (entries) {
        const auto* entry = &entries[hash & (table.table.size - 1)];
        if (entry->next) {
            do {
                if (entry->key == key) {
                    result = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.table.sentinel);
        }
    }
    return found;
}
