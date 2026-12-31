// Source exposure: mixed (the pinned image listing; the sources of the included skyrim_shared/forms/BGSConstructWorldSpacesMap_1f9bb0.h, community headers, names from a sibling symbol file and sibling bodies among them, labelled there).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSConstructWorldSpacesMap::~BGSConstructWorldSpacesMap follows the same destructor of the merged BGSConstructWorldSpacesMap_1f9bb0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_7_f4.cpp:628
// BGSConstructWorldSpacesMap::~BGSConstructWorldSpacesMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BGSConstructWorldSpacesMap_1f9bb0.cpp
// BGSConstructCellsMap, DeleteMaps: from skyrim_shared/forms/BGSConstructWorldSpacesMap_1f9bb0.h and skyrim_shared/forms/BGSConstructCellsMap_1fc460.h, labelled there; named in a comment only
// BGSConstructFile, pCellBlocks, pWorldSpaces, unk40, DeleteMaps1fc460, a_map, a_freeMemory: GUESS(low)
// BSTHashMap, BSTScatterTableBase, KillTable, HashMapDeleter, BGSConstructFormsMap, BGSConstructCellBlocksMap, BGSConstructWorldSpacesMap, Clear, functor: from skyrim_shared/forms/BGSConstructWorldSpacesMap_1f9bb0.h, labelled there
#pragma once

#include "BGSConstructWorldSpacesMap_1f9bb0.h"

#include <cstddef>
#include <cstdint>

// Deletes the maps that a map of cells holds.
// callee at 0x1fc460, which main declares as BGSConstructCellsMap::DeleteMaps.
void DeleteMaps1fc460(BSTHashMap<std::uint32_t, BGSConstructFormsMap*>& a_map, bool a_freeMemory);

// inline: the compared KillTable contains it, through the destructor of BGSConstructFile; the separate copy, at 0x1f9bb0, is compared in its own unit.
inline BGSConstructWorldSpacesMap::~BGSConstructWorldSpacesMap()
{
    HashMapDeleter functor;
    Clear(functor, true);
}

// What one file has to construct: a map of cells, the blocks of further cells and the world spaces.
class BGSConstructFile : public BSTHashMap<std::uint32_t, BGSConstructFormsMap*>
{
public:
    // Deletes the maps of the cells, then the two further maps.
    ~BGSConstructFile()
    {
        DeleteMaps1fc460(*this, true);
        delete pCellBlocks;
        delete pWorldSpaces;
    }

    BGSConstructCellBlocksMap*  pCellBlocks;   // 30
    BGSConstructWorldSpacesMap* pWorldSpaces;  // 38
    std::uint64_t               unk40;         // 40
};
static_assert(sizeof(BGSConstructFile) == 0x48, "BGSConstructFile size");
