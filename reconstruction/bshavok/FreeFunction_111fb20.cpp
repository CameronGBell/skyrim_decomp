// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, public Fallout 4 sibling source, shared community and CrashLogger PDB declarations, FNV and Fallout 3 sibling source).
// Code origin: the shared sort template with a comparison callback inferred from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x111fb20 hkAlgorithm::quickSortRecursive
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Adapted bodies: hkAlgorithm::quickSortRecursive through hkDefaultMemoryTracker_abde70.h.
#include "FreeFunction_111fb20.h"

// Sort the inclusive range using the supplied ordering.
template void hkAlgorithm::quickSortRecursive(hkVector4*, std::int32_t, std::int32_t, VectorLess_111fb20);
