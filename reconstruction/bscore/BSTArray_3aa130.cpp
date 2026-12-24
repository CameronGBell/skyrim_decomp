// Source exposure: mixed (sibling game-code names and body, through a matched unit; the pinned image listing and its run-time type information; community headers; the public Fallout 4 sibling, named by the origin check only; CrashLogger PDB names).
// Code origin: adapted from the sibling BSTArray::Add body, through the matched 0x1512410 (reconstruction/bscore/BSTArray_RE__NiPointer_RE__BSLight.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3aa130 BSTArray<Element3aa130,BSTArrayHeapAllocator>::Add<std::uint32_t>
// CI hash: 0x3aa130 ??$Add@I@?$BSTArray@UElement3aa130@@VBSTArrayHeapAllocator@@@@QEAAII@Z
// 0x4322e0 BSTArray<Element4322e0,BSTArrayHeapAllocator>::Add<Object4322e0*>
// CI hash: 0x4322e0 ??$Add@PEAVObject4322e0@@@?$BSTArray@UElement4322e0@@VBSTArrayHeapAllocator@@@@QEAAIPEAVObject4322e0@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission); the body stands in the header.
#include "BSTArray_3aa130.h"

// The two arrays whose append the image keeps out of line; the body is in the template.
template std::uint32_t BSTArray<Element3aa130, BSTArrayHeapAllocator>::Add<std::uint32_t>(std::uint32_t);
template std::uint32_t BSTArray<Element4322e0, BSTArrayHeapAllocator>::Add<Object4322e0*>(Object4322e0*);
