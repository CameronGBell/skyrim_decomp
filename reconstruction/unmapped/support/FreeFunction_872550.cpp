// Source exposure: mixed (the 2013 symbol map; community declarations through the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the search is that of its twin at 0x48cbe0 (unmapped/support/FreeFunction_48cbe0); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x872550 FindFirstGreaterEqualSorted<SortedEntry872550, SortedEntryCompare872550, unsigned int>
// CI hash: 0x872550 ??$FindFirstGreaterEqualSorted@USortedEntry872550@@USortedEntryCompare872550@@I@@YAIAEBV?$BSTArray@USortedEntry872550@@@@AEBIAEBUSortedEntryCompare872550@@AEA_N@Z
// Adapted bodies: the search follows that of the twin unmapped/support/FreeFunction_48cbe0
#include "FreeFunction_872550.h"

// Halves the sorted array until the key is found or the range is empty; returns the match, or the index where the key belongs, and tells in a_found which it was.
template <class T, class Compare, class Key>
std::uint32_t FindFirstGreaterEqualSorted(const BSTArray<T>& a_array, const Key& a_key, const Compare& a_compare, bool& a_found)
{
    a_found = false;
    std::int32_t match = -1;
    std::int32_t low = 0;
    std::uint32_t index;
    if (a_array.size == 0) {
        index = low;
    } else {
        std::int32_t high = static_cast<std::int32_t>(a_array.size - 1);
        while (low <= high && match == -1) {
            const std::int32_t middle = low + ((high - low) >> 1);
            const int order = a_compare(a_key, static_cast<const T*>(a_array.data)[static_cast<std::uint32_t>(middle)]);
            if (order < 0) {
                high = middle - 1;
            } else if (order == 0) {
                match = middle;
                a_found = true;
            } else {
                low = middle + 1;
            }
        }
        if (match != -1) {
            index = match;
        } else {
            index = low;
        }
    }
    return index;
}

// The compared instance of the search above.
template std::uint32_t FindFirstGreaterEqualSorted<SortedEntry872550, SortedEntryCompare872550, std::uint32_t>(
    const BSTArray<SortedEntry872550>& a_array, const std::uint32_t& a_key, const SortedEntryCompare872550& a_compare, bool& a_found);
