// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the sort is the merged template; the element and its order are adapted from the cited sibling.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141830000_5_o2.cpp:668 (the element and its order)
// Adapted bodies: the order of the elements, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// hkAlgorithm, quickSortRecursive: from bshavok/hkDefaultMemoryTracker_abde70.h, labelled there
// SortElement, SortElementLess, a_left, a_right, a_elements, a_first, a_last, a_less: GUESS(low)
// key, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDefaultMemoryTracker_abde70.h"

// An element of the sorted array: a key and, to keep equal keys in a fixed order, an index.
struct SortElement
{
    std::uint64_t key;    // 00
    std::int32_t  index;  // 08
};
static_assert(sizeof(SortElement) == 0x10, "SortElement size");

// Orders the elements by key and then by index.
struct SortElementLess
{
    bool operator()(const SortElement& a_left, const SortElement& a_right) const
    {
        return a_left.key < a_right.key || (a_left.key == a_right.key && a_left.index < a_right.index);
    }
};
