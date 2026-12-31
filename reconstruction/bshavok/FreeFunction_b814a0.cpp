// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations through hkpSimpleConstraintContactMgr_b7db50.h and Fallout 4 sibling implementation through hkDefaultMemoryTracker_abde70.h).
// Code origin: original comparator from the pinned image listing, explicit instantiation of a shared sibling template.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb814a0 hkAlgorithm::quickSortRecursive
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Adapted bodies: hkAlgorithm::quickSortRecursive through hkDefaultMemoryTracker_abde70.h.
#include "FreeFunction_b814a0.h"

// Order records by the pair of entity IDs and then by the signed index.
template void hkAlgorithm::quickSortRecursive(SortEntry_b814a0*, std::int32_t, std::int32_t, PairOrder_b814a0);
