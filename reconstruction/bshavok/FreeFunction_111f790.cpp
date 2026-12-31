// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, public Fallout 4 sibling source and community declarations through the included headers; included: bshavok/hkDefaultMemoryTracker_abde70.h, bshavok/hkpCdBody_b3fce0.h, unmapped/support/Obj111f770.h, labelled there).
// Code origin: the shared sort template with a comparison callback inferred from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x111f790 hkAlgorithm::quickSortRecursive
// CI hash: 0x111f790 ??$quickSortRecursive@UDataA111f770@@P6A?AUhkBool@@AEBU1@0@Z@hkAlgorithm@@YAXPEAUDataA111f770@@HHP6A?AUhkBool@@AEBU1@1@Z@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Labels: the header of this unit.
// Adapted bodies: hkAlgorithm::quickSortRecursive through hkDefaultMemoryTracker_abde70.h.
#include "FreeFunction_111f790.h"

// Sort the inclusive range using the supplied ordering.
template void hkAlgorithm::quickSortRecursive(DataA111f770*, std::int32_t, std::int32_t, DataA111f770Less_111f790);
