// Source exposure: mixed (the pinned image listing and its exception data; through the included headers: community headers, sibling game-code names, 2013 map names, type information of the image, CrashLogger PDB names, sibling-build symbol names, sibling sources f4_decomp and fnv_decomp).
// Code origin: written from the pinned image listing; the classes follow the merged std/VectorElement11c980.h, skyrim/interface/CollectionInfo_15bfad0.h and Text610c00 of unmapped/support/Request610c00_610c00.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15bf240 CollectionInfo::Function15bf240
// CI hash: 0x15bf240 ?Function15bf240@CollectionInfo@@QEBAIAEAV?$BSTArray@UCollectionPart@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none here; the header names the ones it has
// index, part: GUESS(low)
#include "CollectionInfo_15bf240.h"

// Appends a copy of every part of the collection to a_parts and returns how many parts that list then has.
std::uint32_t CollectionInfo::Function15bf240(BSTArray<CollectionPart, BSTArrayHeapAllocator>& a_parts) const
{
    for (std::uint32_t index = 0; index < parts.QSize(); ++index) {
        const CollectionPart part = parts.QItems()[index];
        a_parts.AddUnchecked(part);
    }
    return a_parts.QSize();
}
