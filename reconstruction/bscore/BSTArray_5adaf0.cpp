// Source exposure: mixed (sibling game-code names and body, through a matched unit; community headers; the pinned image listing).
// Code origin: adapted from the sibling BSTArray::DestructItems body, through the matched 0x11dca30 (reconstruction/bscore/BSTArray_11dca30.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5adaf0 BSTArray<Element5adaf0,BSScrapArrayAllocator>::DestructItems
// CI hash: 0x5adaf0 ?DestructItems@?$BSTArray@UElement5adaf0@@VBSScrapArrayAllocator@@@@QEAAXII@Z
// 0x5adb70 BSTArray<Element5adb70,BSScrapArrayAllocator>::DestructItems
// CI hash: 0x5adb70 ?DestructItems@?$BSTArray@UElement5adb70@@VBSScrapArrayAllocator@@@@QEAAXII@Z
// 0x148d420 BSTArray<Element148d420,BSScrapArrayAllocator>::DestructItems
// CI hash: 0x148d420 ?DestructItems@?$BSTArray@UElement148d420@@VBSScrapArrayAllocator@@@@QEAAXII@Z
// Adapted bodies: BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission); the body stands in the header.
#include "BSTArray_5adaf0.h"

// The three arrays whose clean-up loop the image keeps out of line; the body is in the template.
template void BSTArray<Element5adaf0, BSScrapArrayAllocator>::DestructItems(std::uint32_t, std::uint32_t);
template void BSTArray<Element5adb70, BSScrapArrayAllocator>::DestructItems(std::uint32_t, std::uint32_t);
template void BSTArray<Element148d420, BSScrapArrayAllocator>::DestructItems(std::uint32_t, std::uint32_t);
