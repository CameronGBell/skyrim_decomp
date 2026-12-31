// Source exposure: mixed (the pinned image listing and sibling game code, 2013 map names, RTTI, CrashLogger and community declarations through the included headers).
// Code origin: instantiation of bscore/BSTArray_ce0a20.h following bscore/BSTArray_4bf9c0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11da3c0 BSTArray<ArrayNode11da3c0,BSTArrayHeapAllocator>::CopyTo<BSTArrayHeapAllocator>
// CI hash: 0x11da3c0 ??$CopyTo@VBSTArrayHeapAllocator@@@?$BSTArray@UArrayNode11da3c0@@VBSTArrayHeapAllocator@@@@QEBA_NAEAV0@@Z
// Adapted bodies: BSTArray::Add and operator[] as credited in bscore/BSTArray_ce0a20.h and NiPoint3::operator= as credited in skyrim_shared/pathfinding/BSPathingNode.h
#include "BSTArray_11da3c0.h"

// Copies the path nodes, retaining each action in the destination.
template bool BSTArray<ArrayNode11da3c0, BSTArrayHeapAllocator>::CopyTo(BSTArray<ArrayNode11da3c0, BSTArrayHeapAllocator>&) const;
