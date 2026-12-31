// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, Fallout 4 sibling implementation through hkDefaultMemoryTracker_abde70.h).
// Code origin: original comparator from the pinned image listing, explicit instantiation of a shared sibling template.
// IndexPair_c12350, PairOrder_c12350, first, second, a_lhs, a_rhs: GUESS(low)
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through hkDefaultMemoryTracker_abde70.h
#pragma once

#include "hkDefaultMemoryTracker_abde70.h"

struct IndexPair_c12350
{
    std::uint16_t first;
    std::uint16_t second;
};

struct PairOrder_c12350
{
    // The first field takes priority.
    bool operator()(const IndexPair_c12350& a_lhs, const IndexPair_c12350& a_rhs) const
    {
        return a_lhs.first < a_rhs.first ||
            (a_lhs.first == a_rhs.first && a_lhs.second < a_rhs.second);
    }
};
