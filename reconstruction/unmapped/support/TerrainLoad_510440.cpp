// Source exposure: mixed (pinned image listing, community declarations, symbol and sibling sources via the included headers and skyrim_shared/world/BGSBtrDB_510380.h).
// Code origin: original reconstruction with stream layouts following bsmain/BSModelDB_fc86e0.h and bssystem/BSResourceNiBinaryStream.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x510440 OpenTerrain
// CI hash: 0x510440 ?OpenTerrain@@YAXAEBQEAVStream@BSResource@@PEBDAEAUTerrainLoad_510440@@AEAPEAUTerrainChunk510440@@@Z
// kTerrainContext, context, input, stream, chunk, target: GUESS(low)
#include "TerrainLoad_510440.h"

// Open a terrain resource directly.
void OpenTerrain(BSResource::Stream* const& a_input, const char* a_path, TerrainLoad_510440& a_args, TerrainChunk510440*& a_result)
{
    constexpr unsigned kTerrainContext = 86;
    AutoMemContext context(kTerrainContext);
    TerrainInput510440 input(a_input, true, false);
    TerrainStream510440 stream;
    a_args.first.Set(true);
    a_args.second.Set(true);
    g_setting31fd0a0.Set(true);
    if (stream.Load(a_path, &input)) {
        auto* chunk = new TerrainChunk510440(a_args.target, stream, a_args.cellX, a_args.cellY);
        a_result = chunk;
        chunk->loaded = true;
        auto* target = chunk->target;
        target->grid->Notify(target->x, target->y);
    }
}
