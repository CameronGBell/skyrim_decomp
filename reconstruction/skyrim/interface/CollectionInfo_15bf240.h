// Source exposure: mixed (the pinned image listing and its exception data; through the included headers: community headers, sibling game-code names, 2013 map names, type information of the image, CrashLogger PDB names, sibling-build symbol names, sibling sources f4_decomp and fnv_decomp).
// Code origin: written from the pinned image listing; the classes follow the merged std/VectorElement11c980.h, skyrim/interface/CollectionInfo_15bfad0.h and Text610c00 of unmapped/support/Request610c00_610c00.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollectionInfo, Function15bf240, a_parts, unk00, parts: STANDIN GUESS(low); one collection the Creations menu shows, a partial view. Declared again because the class of skyrim/interface/CollectionInfo_15bfad0.h keeps its parts in an array without an access to its elements
// CollectionPart, CollectionPart::name, unk10, unk18: STANDIN GUESS(low); declared again because the two strings of std/VectorElement11c980.h are of one type with a destructor that is only declared; the image has the destructors in place. guess: the two strings are of different types; the exception data shows only the destructor of the name, at 0x10c540
// PartText15bf240, PartText15bf240::Release: STANDIN GUESS(low); the engine string with a destructor, which BSStringT of the merged header does not have. guess: this is the string whose destructor at 0x10d6a0 other units declare
// PartName15bf240: STANDIN GUESS(low); a string type of its own over it, as CollectionId15bfad0 of skyrim/interface/CollectionInfo_15bfad0.h; its destructor is the one at 0x10c540
// BSStringT, DynamicMemoryManagementPol, pString, Set: from bscore/BSStringT_10d710.h and bscore/BSStringT_10d660.h; BSTArray, BSTArrayHeapAllocator, AddUnchecked, QSize, QItems: from bscore/BSTArray_ce0a20.h; MemoryManager, Instance, Deallocate: from bscore/MemoryManager.h; labelled there
// Adapted bodies: PartText15bf240::~PartText15bf240, after Text610c00::~Text610c00 of unmapped/support/Request610c00_610c00.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSStringT_10d710.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryManager.h"

// The engine's string, which owns its characters.
class PartText15bf240 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Gives the characters back to the engine's heap.
    ~PartText15bf240()
    {
        if (pString) {
            Release();
        }
    }

    // Frees the block and forgets it; the caller has tested that there is one.
    // noexcept: the exception data of the compared function has a terminate state around each of the two releases, and none between them. FreeBlock10d710 of the
    // merged header covers the call alone; the compared code clears the pointer inside the guarded part
    void Release() noexcept
    {
        MemoryManager::Instance().Deallocate(pString, false);
        pString = nullptr;
    }
};
static_assert(sizeof(PartText15bf240) == 0x10, "PartText15bf240 size");

// The name of a part, which is a string.
class PartName15bf240 : public PartText15bf240
{
};
static_assert(sizeof(PartName15bf240) == 0x10, "PartName15bf240 size");

// One part of a collection.
struct CollectionPart
{
    PartName15bf240 name;   // 00
    std::uint64_t   unk10;  // 10
    PartText15bf240 unk18;  // 18
};
static_assert(offsetof(CollectionPart, unk18) == 0x18, "CollectionPart::unk18 offset");
static_assert(sizeof(CollectionPart) == 0x28, "CollectionPart size");

// What is known about one collection of the Creations menu.
class CollectionInfo
{
public:
    std::uint32_t Function15bf240(BSTArray<CollectionPart, BSTArrayHeapAllocator>& a_parts) const;  // compared: 0x15bf240

    std::uint8_t                                    unk00[0xE0];  // 00
    BSTArray<CollectionPart, BSTArrayHeapAllocator> parts;        // E0
};
static_assert(offsetof(CollectionInfo, parts) == 0xE0, "CollectionInfo::parts offset");
static_assert(sizeof(CollectionInfo) == 0xF8, "CollectionInfo size");
