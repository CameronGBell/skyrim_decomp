// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, the sibling symbol map, community headers).
// Code origin: original; the array and the element come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: EXE_RTTI; as in bscore/BSTArray_ce0a20.h
// ConstructItems: SYMBOLS(tesv-2013-map); as in bscore/BSTArray_ce0a20.h
// Add: SIBLING(fo4-private@1b765c70, author-permission); as in bscore/BSTArray_ce0a20.h
// a_start, a_count, a_item: GUESS(low)
// OptWarpToMessage_79aa40: from unmapped/support/OptWarpArrays_79aa40.h, labelled there
#pragma once

#include "bscore/BSTArray_ce0a20.h"
#include "unmapped/support/OptWarpArrays_79aa40.h"

// The array on the scratch heap builds a run of new messages and appends a copy out of line.
template <>
void BSTArray<OptWarpToMessage_79aa40, BSScrapArrayAllocator>::ConstructItems(std::uint32_t a_start, std::uint32_t a_count);  // callee at 0x79aa40
template <>
std::uint32_t BSTArray<OptWarpToMessage_79aa40, BSScrapArrayAllocator>::Add(const OptWarpToMessage_79aa40& a_item);  // callee at 0x79a7f0
