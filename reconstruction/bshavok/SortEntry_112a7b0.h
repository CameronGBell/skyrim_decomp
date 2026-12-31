// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and Fallout 4 sibling implementation through hkDefaultMemoryTracker_abde70.h).
// Code origin: original comparison from the pinned image listing and explicit instantiation of the shared sibling sort.
// SortEntry_112a7b0, EntryOrder_112a7b0, unk00, key, unk0C, a_left, a_right: GUESS(low) STANDIN
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through hkDefaultMemoryTracker_abde70.h
#pragma once

#include "hkDefaultMemoryTracker_abde70.h"

struct SortEntry_112a7b0
{
    std::uint32_t unk00[2];
    float key;
    std::uint32_t unk0C[2];
};
static_assert(sizeof(SortEntry_112a7b0) == 0x14, "sort entry size");

struct EntryOrder_112a7b0
{
    // Compare only the floating-point key, carrying the other fields along.
    bool operator()(const SortEntry_112a7b0& a_left, const SortEntry_112a7b0& a_right) const
    {
        return a_left.key < a_right.key;
    }
};
