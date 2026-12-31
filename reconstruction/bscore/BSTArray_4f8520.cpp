// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: explicit instantiation of BSTArray::CopyTo from bscore/BSTArray_ce0a20.h with adapted bodies listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4f8520 BSTArray<Element4f8520,BSTArrayHeapAllocator>::CopyTo<BSTArrayHeapAllocator>
// CI hash: 0x4f8520 ??$CopyTo@VBSTArrayHeapAllocator@@@?$BSTArray@UElement4f8520@@VBSTArrayHeapAllocator@@@@QEBA_NAEAV0@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission) and BSTArray::operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), which the function calls; the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_4f8520.h"

// The copy from a heap array to another one.
template bool BSTArray<Element4f8520, BSTArrayHeapAllocator>::CopyTo(BSTArray<Element4f8520, BSTArrayHeapAllocator>&) const;
