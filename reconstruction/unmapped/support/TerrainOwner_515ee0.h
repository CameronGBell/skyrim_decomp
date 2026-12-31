// Source exposure: mixed (pinned image listing and merged community and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTerrainNode: from skyrim_shared/world/BGSTerrainNode.h, labelled there
// BSTArray, MemoryManager, AutoMemContext, NiPointer, NiRefObject: from the included headers, labelled there
// TerrainOwner_515ee0, Node515ee0, Unload, gTerrain515ee0, gObject515ee0, root, first, last, end, count, context, node, finish, storage, kTerrainContext: GUESS(low) STANDIN; by node stride and release operations
#pragma once

#include "../../skyrim_shared/world/BGSTerrainNode.h"
#include "../../bscore/BSTArray.h"
#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPointer.h"

// The shared terrain node view leaves its destructor undeclared.
struct Node515ee0 : BGSTerrainNode
{
    ~Node515ee0();
};

struct TerrainOwner_515ee0
{
    ~TerrainOwner_515ee0();
    void Unload(bool, bool);

    std::uint64_t unk00[2];
    Node515ee0* root;         // 10
    std::uint8_t unk18[0x48];
    BSTArray<Node515ee0*> unk60;
    std::uint64_t unk78;
    BSTArray<Node515ee0*> unk80;
    std::uint8_t unk98[0x14];
    std::uint32_t count;      // AC
    Node515ee0* first;        // B0
    Node515ee0* last;         // B8
    Node515ee0* end;          // C0
};

extern TerrainOwner_515ee0* gTerrain515ee0;
extern NiPointer<NiRefObject> gObject515ee0;
