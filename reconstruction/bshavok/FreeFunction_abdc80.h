// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and Fallout 4 sibling implementation through hkDefaultMemoryTracker_abde70.h).
// Code origin: explicit instantiation of the shared sibling template for allocation records.
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Allocation: declared and labelled in AllocationTable_abd7b0.h
// AllocationLess: GUESS(low)
#pragma once

#include "bshavok/AllocationTable_abd7b0.h"
#include "bshavok/hkDefaultMemoryTracker_abde70.h"

using AllocationLess = std::uint32_t (*)(const Allocation&, const Allocation&);

namespace hkAlgorithm
{
    // Order elements in an inclusive range using the supplied comparison.
    template <class T, class Less>
    void quickSortRecursive(T*, std::int32_t, std::int32_t, Less);
}
