// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included header; 2013 map symbol names; community headers; the pinned image listing and its run-time type information).
// Code origin: explicit instance of the array template of the merged header bsshader/ShadowSceneNode_E5.h, which has the scratch allocator, for the string class of the merged unit bscore/BSFixedString_eb1040; the form follows this author's own unit for 0x10dad0 (bscore/BSTArray_10dad0), not published yet.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor, BSScrapArrayAllocator, BSFixedString: from the included headers, labelled there
// BSTArray::Add: SYMBOLS(tesv-2013-map) SIBLING(fo4-private@1b765c70, author-permission); the map has this append for these strings with the same parameter
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), in bsshader/ShadowSceneNode_E5.h
#pragma once

#include "BSFixedString_eb1040.h"
#include "bsshader/ShadowSceneNode_E5.h"

// Instantiated in the matching .cpp.
extern template std::uint32_t BSTArray<BSFixedString, BSScrapArrayAllocator>::Add(const BSFixedString&);  // compared: 0x14e3ea0
