// Source exposure: mixed (the pinned image listing; the included hkBool header keeps its own labels; the public Fallout 4 sibling, opened only after the match).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141970000_a_o2.cpp:269 resembles hkAlgorithm::quickSortRecursive (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xab96a0 hkAlgorithm::quickSortRecursive<Itemab96a0*>
// CI hash: 0xab96a0 ??$quickSortRecursive@PEAUItemab96a0@@P6A?AUhkBool@@PEBU1@0@Z@hkAlgorithm@@YAXPEAPEAUItemab96a0@@HHP6A?AUhkBool@@PEBU1@1@Z@Z
// 0xab9860 hkAlgorithm::quickSortRecursive<Itemab9860*>
// CI hash: 0xab9860 ??$quickSortRecursive@PEAUItemab9860@@P6A?AUhkBool@@PEBU1@0@Z@hkAlgorithm@@YAXPEAPEAUItemab9860@@HHP6A?AUhkBool@@PEBU1@1@Z@Z
// 0xabc770 hkAlgorithm::quickSortRecursive<Itemabc770*>
// CI hash: 0xabc770 ??$quickSortRecursive@PEAUItemabc770@@P6A?AUhkBool@@PEBU1@0@Z@hkAlgorithm@@YAXPEAPEAUItemabc770@@HHP6A?AUhkBool@@PEBU1@1@Z@Z
// 0xb61fa0 hkAlgorithm::quickSortRecursive<Itemb61fa0*>
// CI hash: 0xb61fa0 ??$quickSortRecursive@PEAUItemb61fa0@@P6A?AUhkBool@@PEBU1@0@Z@hkAlgorithm@@YAXPEAPEAUItemb61fa0@@HHP6A?AUhkBool@@PEBU1@1@Z@Z
// 0xba4450 hkAlgorithm::quickSortRecursive<Itemba4450*>
// CI hash: 0xba4450 ??$quickSortRecursive@PEAUItemba4450@@P6A?AUhkBool@@PEBU1@0@Z@hkAlgorithm@@YAXPEAPEAUItemba4450@@HHP6A?AUhkBool@@PEBU1@1@Z@Z
// 0x10d9990 hkAlgorithm::quickSortRecursive<Item10d9990*>
// CI hash: 0x10d9990 ??$quickSortRecursive@PEAUItem10d9990@@P6A?AUhkBool@@PEBU1@0@Z@hkAlgorithm@@YAXPEAPEAUItem10d9990@@HHP6A?AUhkBool@@PEBU1@1@Z@Z
// 0x10d9b50 hkAlgorithm::quickSortRecursive<Item10d9b50*>
// CI hash: 0x10d9b50 ??$quickSortRecursive@PEAUItem10d9b50@@P6A?AUhkBool@@PEBU1@0@Z@hkAlgorithm@@YAXPEAPEAUItem10d9b50@@HHP6A?AUhkBool@@PEBU1@1@Z@Z
#include "FreeFunction_ab96a0.h"

// The compared copies, one for each sorted type; the body is in the header.
template void hkAlgorithm::quickSortRecursive(Itemab96a0**, int, int, hkBool (*)(const Itemab96a0*, const Itemab96a0*));
template void hkAlgorithm::quickSortRecursive(Itemab9860**, int, int, hkBool (*)(const Itemab9860*, const Itemab9860*));
template void hkAlgorithm::quickSortRecursive(Itemabc770**, int, int, hkBool (*)(const Itemabc770*, const Itemabc770*));
template void hkAlgorithm::quickSortRecursive(Itemb61fa0**, int, int, hkBool (*)(const Itemb61fa0*, const Itemb61fa0*));
template void hkAlgorithm::quickSortRecursive(Itemba4450**, int, int, hkBool (*)(const Itemba4450*, const Itemba4450*));
template void hkAlgorithm::quickSortRecursive(Item10d9990**, int, int, hkBool (*)(const Item10d9990*, const Item10d9990*));
template void hkAlgorithm::quickSortRecursive(Item10d9b50**, int, int, hkBool (*)(const Item10d9b50*, const Item10d9b50*));
