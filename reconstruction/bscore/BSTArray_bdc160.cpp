// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies of fo4-private@1b765c70, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: explicit instantiation of BSTArray::SetSize from bscore/BSTArray_ce0a20.h with the record layout from unmapped/support/HandleEntries_bda050.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbdc160 BSTArray<HandleRecordFor_bdc160<EntryHandle51a180<Databasebe24f0>>,BSTArrayHeapAllocator>::SetSize
// Adapted bodies: BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which stand in BSTArray_ce0a20.h; BSTArray::Clear in BSTArray_bdc160.h uses the indexed loop from unmapped/support/HandleEntries_bda050.cpp (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "BSTArray_bdc160.h"

// Resizes the array, constructing empty records or releasing discarded handles.
template bool BSTArray<HandleRecord_bdc160, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
