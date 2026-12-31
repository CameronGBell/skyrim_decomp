// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: adapted through the included headers; the element is written and the instantiation chosen from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x93ae60 BSTArray<Element93cb20,BSTArrayHeapAllocator>::ConstructItems
// CI hash: 0x93ae60 ?ConstructItems@?$BSTArray@UElement93cb20@@VBSTArrayHeapAllocator@@@@QEAAXIIAEBUElement93cb20@@@Z
// Adapted bodies: BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission); the body stands in BSTArray_ce0a20.h; the copy members of BSString from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT), which stand in BSString_10d710.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (through the merged bscore/BSTArray_ce0a20.h; the file itself was not opened)
#include "BSTArray_93ae60.h"

// Builds copies of one element in raw storage.
template void BSTArray<Element93cb20, BSTArrayHeapAllocator>::ConstructItems(std::uint32_t, std::uint32_t, const Element93cb20&);
