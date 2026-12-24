// Source exposure: mixed (2013 map symbol names; the pinned image listing).
// Code origin: another instance of the matched 0x61ae10; the tree is included from reconstruction/unmapped/support/BSTBTreePolicy_61ae10.h, whose ClearNode is adapted from the matched 0x61a820.
// Adapted bodies: none in this file; the included header names its own
// SPDX-License-Identifier: CC0-1.0
// BSTBTreePolicy and BSTObjectArenaScrapAlloc are labelled in the included header
// BSTScrapSet, BSTScrapSet::Entry, and the arguments of the tree: SYMBOLS(tesv-2013-map); the map has one tree with four-byte entries, and that it is this one is a guess
// Key, key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTBTreePolicy_61ae10.h"

// A set that keeps its keys in a B-tree; only its entry is declared.
template <class Key>
struct BSTScrapSet
{
    struct Entry
    {
        Key key;  // 00
    };
};
static_assert(sizeof(BSTScrapSet<std::uint32_t>::Entry) == 0x4, "BSTScrapSet entry size");

using BSTBTreePolicy14c6f20 = BSTBTreePolicy<std::uint32_t, std::uint32_t, BSTScrapSet<std::uint32_t>::Entry, BSTObjectArenaScrapAlloc, 128, 0>;
static_assert(BSTBTreePolicy14c6f20::Node::kMaxEntries == 8, "entries of one node");
static_assert(offsetof(BSTBTreePolicy14c6f20::Node, children) == 0x20, "children offset");
static_assert(offsetof(BSTBTreePolicy14c6f20::Node, entryCount) == 0x68, "entryCount offset");
