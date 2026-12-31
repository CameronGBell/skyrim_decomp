// Source exposure: mixed (pinned image listing, the public Fallout 4 sibling through BSTArray_3287b0.h, community and sibling declarations through BSTArray_3aa130.h).
// Code origin: instantiates the existing array template used at 0x4c0500 with a three-field record inferred from this copy.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140420000_1_f4_mbstarray.cpp:246
// Add, AddUninitialized, ConstructItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8cef80 BSTArray3287b0<Record8cef80,BSTArrayHeapAllocator>::Add
// CI hash: 0x8cef80 ?Add@?$BSTArray3287b0@URecord8cef80@@VBSTArrayHeapAllocator@@@@QEAAIAEBURecord8cef80@@@Z
// Adapted bodies: Add, AddUninitialized and ConstructItems from momusdigital/f4_decomp@ac7151ed (CC0-1.0) through BSTArray_3287b0.h.
#include "BSTArray3287b0_8cef80.h"

// Append one three-field record and return its index or the array's failure sentinel.
template std::uint32_t BSTArray3287b0<Record8cef80, BSTArrayHeapAllocator>::Add(const Record8cef80&);
