// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations through hkpEntity_b4b410.h and Fallout 4 sibling implementation through hkDefaultMemoryTracker_abde70.h).
// Code origin: original comparator from the pinned image listing, explicit instantiation of a shared sibling template.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb4bec0 hkAlgorithm::quickSortRecursive
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Adapted bodies: hkAlgorithm::quickSortRecursive through hkDefaultMemoryTracker_abde70.h.
#include "FreeFunction_b4bec0.h"

// Order the constraints of one entity by constraint and opposite entity identifiers.
template void hkAlgorithm::quickSortRecursive(hkpConstraintInstance**, std::int32_t, std::int32_t, ConstraintOrder);
