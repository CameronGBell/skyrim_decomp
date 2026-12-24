// Source exposure: mixed (the 2013 symbol map; community declarations through the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the search is that of its twin at 0x48cbe0 (unmapped/support/FreeFunction_48cbe0); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindFirstGreaterEqualSorted: SYMBOLS(tesv-2013-map)
// SortedEntry71ab10, SortedEntryCompare71ab10: GUESS(low) STANDIN; the element type is not known, only its 16-byte size and its leading unsigned key
// key, unk08, a_array, a_key, a_compare, a_found: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"

struct SortedEntry71ab10
{
    std::uint32_t key;    // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(SortedEntry71ab10) == 0x10, "the element size the search steps by");

// Orders a key against an entry: negative, zero or positive.
struct SortedEntryCompare71ab10
{
    int operator()(const std::uint32_t& a_key, const SortedEntry71ab10& a_entry) const
    {
        if (a_key > a_entry.key) {
            return 1;
        }
        return a_key < a_entry.key ? -1 : 0;
    }
};

// Returns the index of the entry equal to the key, or the index where the key belongs in the sorted array.
template <class T, class Compare, class Key>
std::uint32_t FindFirstGreaterEqualSorted(const BSTArray<T>& a_array, const Key& a_key, const Compare& a_compare, bool& a_found);
