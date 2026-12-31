// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; public Fallout 4 sibling code and community declarations through the included headers).
// Code origin: the shared sort template, instantiated with an order by triangle area that is reconstructed from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1150120 hkAlgorithm::quickSortRecursive
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Labels: the header of this unit.
// Adapted bodies: hkAlgorithm::quickSortRecursive through hkDefaultMemoryTracker_abde70.h; Vector_1150120::length3, after Length3 of bshavok/hkSimpleLocalFrame_ab5410.h.
#include "FreeFunction_1150120.h"

// Sorts triangles by their area, the largest first.
template void hkAlgorithm::quickSortRecursive(Triangle11467e0**, std::int32_t, std::int32_t, TriangleOrder1150120);
