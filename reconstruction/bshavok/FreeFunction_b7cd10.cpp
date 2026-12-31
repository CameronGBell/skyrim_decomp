// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, Fallout 4 sibling code through hkDefaultMemoryTracker_abde70.h, community declarations through hkpEntity_b7cd00.h).
// Code origin: instantiation of the merged sort template for the comparator used by the broad-phase border.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7cd10 hkAlgorithm::quickSortRecursive
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Adapted bodies: hkAlgorithm::quickSortRecursive through hkDefaultMemoryTracker_abde70.h.
#include "FreeFunction_b7cd10.h"

// Sort the entities leaving the broad phase before dispatching their callbacks.
template void hkAlgorithm::quickSortRecursive(hkpEntity**, std::int32_t, std::int32_t, decltype(&hkpEntity::Functionb7cd00));
