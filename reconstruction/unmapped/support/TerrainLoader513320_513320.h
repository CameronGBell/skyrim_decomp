// Source exposure: mixed (pinned image listing, community declarations, symbol and sibling sources via unmapped/support/TerrainLoad_510440.h).
// Code origin: adapted from the merged 0x510440 (unmapped/support/TerrainLoad_510440) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TerrainLoad_510440, TerrainChunk510440, OpenTerrain, TerrainInput510440, TerrainStream510440, Load, Notify, Set, cellX, cellY, first, second, g_setting31fd0a0, grid, loaded, x, y: from unmapped/support/TerrainLoad_510440.h, labelled there
// AutoMemContext, BSResource: declared through unmapped/support/TerrainLoad_510440.h, labelled there
// Adapted bodies: OpenTerrain follows unmapped/support/TerrainLoad_510440.
// TerrainLoader513320, TerrainResult513320, chunk, unk00, a_input, a_path, a_args, a_result, a_flag: GUESS(low)
#pragma once

#include <cstddef>

#include "TerrainLoad_510440.h"

// Where the loaded chunk is handed back.
struct TerrainResult513320
{
    std::uint8_t unk00[0x28];          // 00
    TerrainChunk510440* chunk;         // 28
};
static_assert(offsetof(TerrainResult513320, chunk) == 0x28, "TerrainResult513320::chunk offset");

class TerrainLoader513320
{
public:
    // Open a terrain resource and hand the chunk back in a result record.
    // NOTE: original callers pass a flag as a last argument; the body does not read it.
    void OpenTerrain(BSResource::Stream* const& a_input, const char* a_path, TerrainLoad_510440& a_args,
                     TerrainResult513320& a_result, bool a_flag);
};
