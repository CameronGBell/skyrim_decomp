// Source exposure: mixed (2013 map symbol names; the pinned image listing).
// Code origin: another instance of the matched 0x61ae10; the tree is included from reconstruction/unmapped/support/BSTBTreePolicy_61ae10.h, whose ClearNode is adapted from the matched 0x61a820.
// Adapted bodies: none in this file; the included header names its own
// SPDX-License-Identifier: CC0-1.0
// BSTBTreePolicy and BSTObjectArenaScrapAlloc are labelled in the included header
// Entry148ff60, unk00: GUESS(low); the key and value types are not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTBTreePolicy_61ae10.h"

// One entry of this tree.
struct Entry148ff60
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Entry148ff60) == 0x8, "Entry148ff60 size");

using BSTBTreePolicy148ff60 = BSTBTreePolicy<std::uint64_t, std::uint64_t, Entry148ff60, BSTObjectArenaScrapAlloc, 128, 0>;
static_assert(BSTBTreePolicy148ff60::Node::kMaxEntries == 6, "entries of one node");
static_assert(offsetof(BSTBTreePolicy148ff60::Node, children) == 0x30, "children offset");
static_assert(offsetof(BSTBTreePolicy148ff60::Node, entryCount) == 0x68, "entryCount offset");
