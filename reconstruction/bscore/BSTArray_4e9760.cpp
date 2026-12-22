// Source exposure: mixed (matched repo units, one adapted from a sibling; community headers; the pinned image listing and its run-time type information).
// Code origin: explicit instantiations of the BSTArray::Add template of reconstruction/bscore/BSTArray_3aa130.h (adapted there from the sibling), repeated for the scratch allocator in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4e9760 BSTArray<Element4e9760,BSScrapArrayAllocator>::Add<Element4e9760 const&>
// 0x4ebf20 BSTArray<Element4e9760,BSTArrayHeapAllocator>::Add<Element4e9760 const&>
// 0x4e5d10 BSTArray<Element4e5d10,BSTArrayHeapAllocator>::Add<Element4e5d10 const&>
// CI hash: 0x4e9760 ??$Add@AEBUElement4e9760@@@?$BSTArray@UElement4e9760@@VBSScrapArrayAllocator@@@@QEAAIAEBUElement4e9760@@@Z
// CI hash: 0x4ebf20 ??$Add@AEBUElement4e9760@@@?$BSTArray@UElement4e9760@@VBSTArrayHeapAllocator@@@@QEAAIAEBUElement4e9760@@@Z
// CI hash: 0x4e5d10 ??$Add@AEBUElement4e5d10@@@?$BSTArray@UElement4e5d10@@VBSTArrayHeapAllocator@@@@QEAAIAEBUElement4e5d10@@@Z
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission); through reconstruction/bscore/BSTArray_3aa130.h, the body stands in the headers.
#include "BSTArray_4e9760.h"

// The three appends the image keeps out of line.
template std::uint32_t BSTArray<Element4e9760, BSScrapArrayAllocator>::Add<const Element4e9760&>(const Element4e9760&);
template std::uint32_t BSTArray<Element4e9760, BSTArrayHeapAllocator>::Add<const Element4e9760&>(const Element4e9760&);
template std::uint32_t BSTArray<Element4e5d10, BSTArrayHeapAllocator>::Add<const Element4e5d10&>(const Element4e5d10&);
