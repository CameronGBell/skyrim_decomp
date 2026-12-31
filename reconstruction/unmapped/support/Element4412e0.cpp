// Source exposure: mixed (community headers; sibling game-code names and body, through matched bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: instantiates BSTArray::Add from the merged bscore/BSTArray_ce0a20.h for a 0x24-byte trivially copyable element; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4412e0 BSTArray<Element4412e0,BSTArrayHeapAllocator>::Add
// CI hash: 0x4412e0 ?Add@?$BSTArray@UElement4412e0@@VBSTArrayHeapAllocator@@@@QEAAIAEBUElement4412e0@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through the merged bscore/BSTArray_ce0a20.h.
#include "Element4412e0.h"

template std::uint32_t BSTArray<Element4412e0, BSTArrayHeapAllocator>::Add(const Element4412e0&);
