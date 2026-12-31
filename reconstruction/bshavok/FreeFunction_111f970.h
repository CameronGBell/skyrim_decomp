// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, public Fallout 4 sibling source and community declarations through the included headers; included: bshavok/hkDefaultMemoryTracker_abde70.h, bshavok/hkBool.h, bshavok/FreeFunction_111c6b0.h, labelled there).
// Code origin: the shared sort template with a comparison callback inferred from the pinned image listing.
// MergeEntryLess_111f970, a_left, a_right: GUESS(low)
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MergeEntry: from bshavok/FreeFunction_111c6b0.h, labelled there
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include "hkDefaultMemoryTracker_abde70.h"
#include "hkBool.h"
#include "bshavok/FreeFunction_111c6b0.h"

// The order that the callback at 0x111f750 gives.
using MergeEntryLess_111f970 = hkBool (*)(const MergeEntry& a_left, const MergeEntry& a_right);

namespace hkAlgorithm
{
    extern template void quickSortRecursive(MergeEntry*, std::int32_t, std::int32_t, MergeEntryLess_111f970);
}
