// Source exposure: mixed (community declarations and names from the 2013 symbol map through hkArray_b7afa0.h; FNV and Fallout 3 siblings through that header, for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KeyedEntryList_abdb20, KeyedEntryabdb20, key, unk00, unk08, unk10, entries, Remove, a_key, a_other: GUESS(low) STANDIN; neither the class nor its entries are identified
// hkArray, RemoveAt, CopyWords: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray_b7afa0.h"
#include "unmapped/support/Ownerafc4b0.h"

// An entry of the list.
struct KeyedEntryabdb20
{
    // Copies the words one after the other.
    KeyedEntryabdb20& operator=(const KeyedEntryabdb20& a_other)
    {
        CopyWords(this, &a_other, sizeof(KeyedEntryabdb20));
        return *this;
    }

    std::uint64_t key;    // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(KeyedEntryabdb20) == 0x18, "KeyedEntryabdb20 size");

// A list of entries that are found by their key.
class KeyedEntryList_abdb20
{
public:
    void Remove(std::uint64_t a_key);  // compared: 0xabdb20

    std::uint64_t             unk00[2];  // 00
    hkArray<KeyedEntryabdb20> entries;   // 10
};
static_assert(offsetof(KeyedEntryList_abdb20, entries) == 0x10, "KeyedEntryList_abdb20::entries offset");
