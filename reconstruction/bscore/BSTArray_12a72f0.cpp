// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12a72f0 BSTArray<BSPlatform::BSEntitlement,BSTArrayHeapAllocator>::CopyTo<BSTArrayHeapAllocator>
// CI hash: 0x12a72f0 ??$CopyTo@VBSTArrayHeapAllocator@@@?$BSTArray@VBSEntitlement@BSPlatform@@VBSTArrayHeapAllocator@@@@QEBA_NAEAV0@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission) and BSTArray::operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), which the function calls; the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_12a72f0.h"

// The copy from one heap array to another.
template bool BSTArray<BSPlatform::BSEntitlement, BSTArrayHeapAllocator>::CopyTo(BSTArray<BSPlatform::BSEntitlement, BSTArrayHeapAllocator>&) const;
