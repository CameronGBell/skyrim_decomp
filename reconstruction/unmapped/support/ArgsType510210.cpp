// Source exposure: mixed (community and sibling declarations through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x510210 ArgsType510210::ArgsType510210
// CI hash: 0x510210 ??0ArgsType510210@@QEAA@PEAUTerrainNode510210@@HFF@Z
// Adapted bodies: none
#include "ArgsType510210.h"

// The paths of the textures come from the name of the world space, the cell and the level.
ArgsType510210::ArgsType510210(TerrainNode510210* a_node, std::int32_t a_level, std::int16_t a_cellX, std::int16_t a_cellY) :
    pNode(a_node),
    iCellX(a_cellX),
    iCellY(a_cellY)
{
    const TESForm* const worldSpace = a_node->manager->worldSpace;
    char                 path[kMaxPath];

    Function51c8f0(path, kMaxPath, worldSpace->GetFormEditorID(), a_cellX, a_cellY, a_level);
    RequestTexture(path, diffuse, true, false, kTextureMode, 0, false);

    Function51c930(path, kMaxPath, worldSpace->GetFormEditorID(), a_cellX, a_cellY, a_level);
    RequestTexture(path, normal, true, false, kTextureMode, 0, false);
}
