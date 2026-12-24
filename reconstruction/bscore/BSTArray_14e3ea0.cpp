// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included header; 2013 map symbol names; community headers; the pinned image listing and its run-time type information).
// Code origin: explicit instance of the array template of the merged header bsshader/ShadowSceneNode_E5.h, which has the scratch allocator, for the string class of the merged unit bscore/BSFixedString_eb1040; the form follows this author's own unit for 0x10dad0 (bscore/BSTArray_10dad0), not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14e3ea0 BSTArray<BSFixedString, BSScrapArrayAllocator>::Add
// CI hash: 0x14e3ea0 ?Add@?$BSTArray@VBSFixedString@@VBSScrapArrayAllocator@@@@QEAAIAEBVBSFixedString@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), in bsshader/ShadowSceneNode_E5.h
#include "BSTArray_14e3ea0.h"

// Appends a copy of a pooled string to a scratch array; returns its index, or 0xFFFFFFFF when there is no room.
template std::uint32_t BSTArray<BSFixedString, BSScrapArrayAllocator>::Add(const BSFixedString&);
