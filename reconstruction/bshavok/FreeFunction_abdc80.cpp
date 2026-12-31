// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and Fallout 4 sibling implementation through hkDefaultMemoryTracker_abde70.h).
// Code origin: explicit instantiation of the shared sibling template for allocation records.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xabdc80 hkAlgorithm::quickSortRecursive
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Adapted bodies: hkAlgorithm::quickSortRecursive through hkDefaultMemoryTracker_abde70.h.
#include "FreeFunction_abdc80.h"

// Sort allocation records using the caller's comparison.
template void hkAlgorithm::quickSortRecursive(Allocation*, std::int32_t, std::int32_t, AllocationLess);
