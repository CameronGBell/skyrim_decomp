// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling and community declarations through skyrim_shared/pathfinding/BSNavmeshRaycast.h; through BSTArray_ce0a20.h: sibling names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and the element come from the included headers; this unit only instantiates the append.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1243c90 BSTArray<BSFastNavmeshEdgeLocation,BSScrapArrayAllocator>::Add
// CI hash: 0x1243c90 ?Add@?$BSTArray@UBSFastNavmeshEdgeLocation@@VBSScrapArrayAllocator@@@@QEAAIAEBUBSFastNavmeshEdgeLocation@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which it runs; the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_1243c90.h"

// The append to a scrap array.
template std::uint32_t BSTArray<BSFastNavmeshEdgeLocation, BSScrapArrayAllocator>::Add(const BSFastNavmeshEdgeLocation&);
