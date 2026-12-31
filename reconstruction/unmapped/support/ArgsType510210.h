// Source exposure: mixed (community and sibling declarations through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArgsType510210, pNode, iCellX, iCellY: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the ArgsType of BGSBtrDB there
// TerrainNode510210, TerrainManager510210, manager, worldSpace, diffuse, normal, kMaxPath, kTextureMode, unk00, a_node, a_level, a_cellX, a_cellY, path: GUESS(low) STANDIN
// TESForm: from skyrim_shared/forms/TESForm.h, labelled there
// TextureEntryHolder_fd6990, RequestTexture: from bsshader/TextureQueue_fd6990.h, labelled there
// Function51c8f0, Function51c930: from FreeFunction_51c8f0.h and FreeFunction_51c930.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsshader/TextureQueue_fd6990.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "FreeFunction_51c8f0.h"
#include "FreeFunction_51c930.h"

// The distant land of one world space.
struct TerrainManager510210
{
    std::uint64_t  unk00;       // 00
    const TESForm* worldSpace;  // 08
};
static_assert(offsetof(TerrainManager510210, worldSpace) == 0x8, "worldSpace offset");

// One square of distant land.
struct TerrainNode510210
{
    TerrainManager510210* manager;  // 00
};

// What the loader of a square of distant land needs, with the two textures that are asked for at once.
class ArgsType510210
{
public:
    static constexpr std::uint32_t kMaxPath = 260;
    static constexpr std::int32_t  kTextureMode = 3;

    ArgsType510210(TerrainNode510210* a_node, std::int32_t a_level, std::int16_t a_cellX, std::int16_t a_cellY);  // compared: 0x510210

    TerrainNode510210*       pNode;    // 00
    std::int32_t             iCellX;   // 08
    std::int32_t             iCellY;   // 0C
    TextureEntryHolder_fd6990 diffuse;  // 10
    TextureEntryHolder_fd6990 normal;   // 18
};
static_assert(offsetof(ArgsType510210, diffuse) == 0x10, "diffuse offset");
static_assert(sizeof(ArgsType510210) == 0x20, "ArgsType510210 size");
