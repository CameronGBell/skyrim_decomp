// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, the sibling symbol map, community headers).
// Code origin: original; the array and the element come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7992d0 BSTArray<OptWarpToMessage_79aa40, BSTArrayHeapAllocator>::CopyTo<BSScrapArrayAllocator>
// CI hash: 0x7992d0 ??$CopyTo@VBSScrapArrayAllocator@@@?$BSTArray@UOptWarpToMessage_79aa40@@VBSTArrayHeapAllocator@@@@QEBA_NAEAV?$BSTArray@UOptWarpToMessage_79aa40@@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: none here; the compared body is BSTArray::CopyTo of the merged bscore/BSTArray_ce0a20.h
#include "BSTArray_7992d0.h"

// Copies the messages from an array on the heap to one on the scratch heap.
template bool BSTArray<OptWarpToMessage_79aa40, BSTArrayHeapAllocator>::CopyTo(BSTArray<OptWarpToMessage_79aa40, BSScrapArrayAllocator>&) const;
