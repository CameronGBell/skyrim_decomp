// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: sibling game-code names and bodies, fo4-private, the public Fallout 4 sibling, 2013 map names, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6036b0 BSTArray<Element6036b0,BSTArrayHeapAllocator>::AddUnchecked
// CI hash: 0x6036b0 ?AddUnchecked@?$BSTArray@UElement6036b0@@VBSTArrayHeapAllocator@@@@QEAAIAEBUElement6036b0@@@Z
// Adapted bodies: BSTArray::AddUnchecked after BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), without the test for memory; the copy of the list runs BSTArray::Add itself and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission); the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_6036b0.h"

// The append without a test for memory, to a heap array.
template std::uint32_t BSTArray<Element6036b0, BSTArrayHeapAllocator>::AddUnchecked(const Element6036b0&);
