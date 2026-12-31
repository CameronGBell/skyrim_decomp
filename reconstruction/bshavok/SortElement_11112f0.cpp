// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the merged template, instantiated for this element and order.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141830000_5_o2.cpp:668
// 0x11112f0 hkAlgorithm::quickSortRecursive
// CI hash: 0x11112f0 ??$quickSortRecursive@USortElement@@USortElementLess@@@hkAlgorithm@@YAXPEAUSortElement@@HHUSortElementLess@@@Z
// Adapted bodies: none here; the body is the template in bshavok/hkDefaultMemoryTracker_abde70.h
// a_elements, a_first, a_last, a_less: GUESS(low)
#include "SortElement_11112f0.h"

template void hkAlgorithm::quickSortRecursive(SortElement* a_elements, std::int32_t a_first, std::int32_t a_last, SortElementLess a_less);
