// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and Fallout 4 sibling implementation through hkDefaultMemoryTracker_abde70.h).
// Code origin: original comparison from the pinned image listing and explicit instantiation of the shared sibling sort.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x112a7b0 hkAlgorithm::quickSortRecursive
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Adapted bodies: hkAlgorithm::quickSortRecursive through hkDefaultMemoryTracker_abde70.h.
#include "SortEntry_112a7b0.h"

// Sort records by ascending key.
template void hkAlgorithm::quickSortRecursive(SortEntry_112a7b0*, std::int32_t, std::int32_t, EntryOrder_112a7b0);
