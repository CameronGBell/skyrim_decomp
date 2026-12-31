// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, public Fallout 4 sibling source and community declarations through the included headers; included: bshavok/hkDefaultMemoryTracker_abde70.h, bshavok/hkBool.h, bshavok/FreeFunction_111c6b0.h, labelled there).
// Code origin: the shared sort template with a comparison callback inferred from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x111f970 hkAlgorithm::quickSortRecursive
// CI hash: 0x111f970 ??$quickSortRecursive@UMergeEntry@@P6A?AUhkBool@@AEBU1@0@Z@hkAlgorithm@@YAXPEAUMergeEntry@@HHP6A?AUhkBool@@AEBU1@1@Z@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Labels: the header of this unit.
// Adapted bodies: hkAlgorithm::quickSortRecursive through hkDefaultMemoryTracker_abde70.h.
#include "FreeFunction_111f970.h"

// Sort the inclusive range using the supplied ordering.
template void hkAlgorithm::quickSortRecursive(MergeEntry*, std::int32_t, std::int32_t, MergeEntryLess_111f970);
