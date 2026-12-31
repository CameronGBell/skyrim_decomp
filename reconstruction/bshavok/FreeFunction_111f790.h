// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, public Fallout 4 sibling source and community declarations through the included headers; included: bshavok/hkDefaultMemoryTracker_abde70.h, bshavok/hkpCdBody_b3fce0.h, unmapped/support/Obj111f770.h, labelled there).
// Code origin: the shared sort template with a comparison callback inferred from the pinned image listing.
// DataA111f770Less_111f790, a_left, a_right: GUESS(low)
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DataA111f770: from unmapped/support/Obj111f770.h, labelled there
#pragma once

#include "hkDefaultMemoryTracker_abde70.h"
#include "hkpCdBody_b3fce0.h"
#include "unmapped/support/Obj111f770.h"

// The order that the callback at 0x111f770 gives.
using DataA111f770Less_111f790 = hkBool (*)(const DataA111f770& a_left, const DataA111f770& a_right);

namespace hkAlgorithm
{
    extern template void quickSortRecursive(DataA111f770*, std::int32_t, std::int32_t, DataA111f770Less_111f790);
}
