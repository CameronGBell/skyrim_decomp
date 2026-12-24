// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included header; 2013 map symbol names; community headers; the pinned image listing and its run-time type information).
// Code origin: explicit instance of the array template of the merged unit bscore/BSTArray_3aa130 (0x3aa130), in the form of this author's own unit for 0x10dad0 (bscore/BSTArray_10dad0), not published yet, for the string class of the merged unit bscore/BSFixedString_eb1040.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSFixedString: from the included headers, labelled there
// BSTArray::Add: SYMBOLS(tesv-2013-map) SIBLING(fo4-private@1b765c70, author-permission); the map has this append for these strings as a plain member taking a constant reference, the included header spells it as a template
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), in bscore/BSTArray_3aa130.h
#pragma once

#include "BSFixedString_eb1040.h"
#include "BSTArray_3aa130.h"

// Instantiated in the matching .cpp.
extern template std::uint32_t BSTArray<BSFixedString, BSTArrayHeapAllocator>::Add<const BSFixedString&>(const BSFixedString&);  // compared: 0x62e490
