// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the element come from the included headers; this unit only instantiates the copy.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ac3b0 BSTArray<Item_5ac640,BSTArrayHeapAllocator>::CopyTo<BSScrapArrayAllocator>
// CI hash: 0x5ac3b0 ??$CopyTo@VBSScrapArrayAllocator@@@?$BSTArray@UItem_5ac640@@VBSTArrayHeapAllocator@@@@QEBA_NAEAV?$BSTArray@UItem_5ac640@@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission) and BSTArray::operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), which the function calls; the bodies stand in BSTArray_ce0a20.h; the copy members of BSString from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT), which stand in BSString_10d710.h
#include "BSTArray_5ac3b0.h"

// The copy from a heap array to a scrap array.
template bool BSTArray<Item_5ac640, BSTArrayHeapAllocator>::CopyTo(BSTArray<Item_5ac640, BSScrapArrayAllocator>&) const;
