// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing; sibling game-code body, through a merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7a2220 BSTArray<BSFixedString, BSTSmallArrayHeapAllocator<64>>::Add<const BSFixedString&>
// CI hash: 0x7a2220 ??$Add@AEBVBSFixedString@@@?$BSTArray@VBSFixedString@@U?$BSTSmallArrayHeapAllocator@$0EA@@@@@QEAAIAEBVBSFixedString@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), in the included header
#include "BSTSmallArrayHeapAllocator_7a2220.h"

// A small array of strings, with room for 8 elements inside; the body is in the template.
template std::uint32_t BSTArray<BSFixedString, BSTSmallArrayHeapAllocator<64>>::Add<const BSFixedString&>(const BSFixedString&);
