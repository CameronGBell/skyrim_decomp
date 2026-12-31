// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations and sibling symbol map through EdgeRecord1110890.h).
// Code origin: original reconstruction from the pinned image listing.
// EdgeTable, unk00, records, Lookup_1111020, AddEdge, a_table, a_key, a_item, a_id, a_first, found, record: GUESS(low)
#pragma once

#include "unmapped/support/EdgeRecord1110890.h"

// The slot lookup's SlotEntries view lacks the capacity field needed when this array grows.
struct EdgeTable
{
    std::uint64_t unk00;
    hkArray<EdgeRecord1110890> records;
};

static_assert(offsetof(EdgeTable, records) == 8, "record array offset");
static_assert(offsetof(EdgeRecord1110890, key) == 0, "lookup key offset");

EdgeRecord1110890* Lookup_1111020(const EdgeTable*, unsigned);
void AddEdge(EdgeTable& a_table, int a_key, const EdgeItem1110890& a_item, int a_id, bool a_first);
