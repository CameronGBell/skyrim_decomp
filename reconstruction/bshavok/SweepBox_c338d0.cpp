// Source exposure: mixed (the pinned image listing; sibling decompilation code; through bshavok/hkpBroadPhase_c0b130.h, community declarations and CrashLogger PDB names and layouts).
// Code origin: the copy is adapted from a merged function of this project; the comparison is original, from the pinned image listing; the sort is a shared sibling template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc338d0 hkAlgorithm::quickSortRecursive
// CI hash: 0xc338d0 ??$quickSortRecursive@USweepBox_c338d0@@USweepOrder_c338d0@@@hkAlgorithm@@YAXPEAUSweepBox_c338d0@@HHUSweepOrder_c338d0@@@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Adapted bodies: hkAlgorithm::quickSortRecursive through bshavok/hkDefaultMemoryTracker_abde70.h
#include "SweepBox_c338d0.h"

// Sorts boxes by where they begin along the first axis.
template void hkAlgorithm::quickSortRecursive(SweepBox_c338d0*, std::int32_t, std::int32_t, SweepOrder_c338d0);
