// Source exposure: mixed (pinned image listing, community declarations, symbol and sibling sources via unmapped/support/TerrainLoad_510440.h).
// Code origin: adapted from the merged 0x510440 (unmapped/support/TerrainLoad_510440) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: OpenTerrain follows unmapped/support/TerrainLoad_510440.
// 0x513320 TerrainLoader513320::OpenTerrain
// CI hash: 0x513320 ?OpenTerrain@TerrainLoader513320@@QEAAXAEBQEAVStream@BSResource@@PEBDAEAUTerrainLoad_510440@@AEAUTerrainResult513320@@_N@Z
// kTerrainContext, context, input, stream, target, resultChunk: GUESS(low)
#include "TerrainLoader513320_513320.h"

// Open a terrain resource and hand the chunk back in a result record.
void TerrainLoader513320::OpenTerrain(BSResource::Stream* const& a_input, const char* a_path,
                                      TerrainLoad_510440& a_args, TerrainResult513320& a_result, bool)
{
    constexpr unsigned kTerrainContext = 86;
    TerrainChunk510440*& resultChunk = a_result.chunk;
    AutoMemContext context(kTerrainContext);
    TerrainInput510440 input(a_input, true, false);
    TerrainStream510440 stream;
    a_args.first.Set(true);
    a_args.second.Set(true);
    g_setting31fd0a0.Set(true);
    if (stream.Load(a_path, &input)) {
        auto* chunk = new TerrainChunk510440(a_args.target, stream, a_args.cellX, a_args.cellY);
        resultChunk = chunk;
        chunk->loaded = true;
        auto* target = chunk->target;
        target->grid->Notify(target->x, target->y);
    }
}
