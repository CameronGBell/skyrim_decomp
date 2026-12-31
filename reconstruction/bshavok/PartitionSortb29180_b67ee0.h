// Source exposure: mixed (PartitionSortb29180.h, labelled there; the pinned image listing).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// KeyedEntryb67ee0, key, value, EntryLessb67ee0: GUESS(low); only the key that is sorted by is known
// PartitionSortb29180, Sort: from PartitionSortb29180.h, labelled there
// a_left, a_right: GUESS(low)
#pragma once

#include <cstdint>

#include "PartitionSortb29180.h"

// A sorted entry of eight bytes.
struct KeyedEntryb67ee0
{
    std::uint32_t key;    // 00
    std::uint32_t value;  // 04
};
static_assert(sizeof(KeyedEntryb67ee0) == 0x8, "KeyedEntryb67ee0 size");

// Orders entries by their key.
struct EntryLessb67ee0
{
    // The smaller key comes first.
    bool operator()(const KeyedEntryb67ee0& a_left, const KeyedEntryb67ee0& a_right) const { return a_left.key < a_right.key; }
};
