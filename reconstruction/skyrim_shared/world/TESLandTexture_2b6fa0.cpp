// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling declarations; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; see Adapted bodies.
// Adapted bodies: BSSimpleList::AddHead, from the merged header bscore/BSSimpleList_2409f0.h, which has it from the sibling file cited below, without the node factory. The origin check reports BSSimpleList::AddHead as similar to momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:97 and momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:97 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112 (origin through the merged header)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b6fa0 TESLandTexture::AddGrass
// CI hash: 0x2b6fa0 ?AddGrass@TESLandTexture@@QEAAXPEAUTESGrass@@@Z
#include "TESLandTexture_2b6fa0.h"

// Puts a grass at the head of the texture's grass list, unless the list already has it.
void TESLandTexture::AddGrass(TESGrass* a_grass)
{
    AutoMemContext context(0x65);
    if (a_grass && !textureGrassList.Contains(a_grass)) {
        textureGrassList.AddHead(a_grass);
    }
}
