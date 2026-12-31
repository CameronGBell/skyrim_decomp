// Source exposure: mixed (pinned image listing, CrashLogger names; community declarations, symbol and sibling sources via unmapped/support/TerrainLoad_510440.h).
// Code origin: adapted from the merged 0x510440 (unmapped/support/TerrainLoad_510440) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: both functions follow OpenTerrain of unmapped/support/TerrainLoad_510440.
// 0x5048a0 LoadBTOMesh
// CI hash: 0x5048a0 ?LoadBTOMesh@@YAXAEBQEAVStream@BSResource@@PEBDAEAUTerrainLoad_510440@@AEAPEAUBTOChunk5048a0@@@Z
// 0x507880 BTOLoader507880::LoadBTOMesh
// CI hash: 0x507880 ?LoadBTOMesh@BTOLoader507880@@QEAAXAEBQEAVStream@BSResource@@PEBDAEAUTerrainLoad_510440@@AEAUBTOResult507880@@_N@Z
// kMeshContext, context, input, stream, resultChunk: GUESS(low)
#include "BTOLoader507880_5048a0.h"

// Open a resource. guess: a block mesh, after the name LoadBTOMesh.
void LoadBTOMesh(BSResource::Stream* const& a_input, const char* a_path, TerrainLoad_510440& a_args,
                 BTOChunk5048a0*& a_result)
{
    constexpr unsigned kMeshContext = 88;
    AutoMemContext context(kMeshContext);
    TerrainInput510440 input(a_input, true, false);
    TerrainStream510440 stream;
    a_args.first.Set(true);
    a_args.second.Set(true);
    if (stream.Load(a_path, &input)) {
        auto* chunk = new BTOChunk5048a0(a_args.target, stream);
        a_result = chunk;
        chunk->loaded = true;
        g_pShaderResourceManager->ProcessModel(static_cast<NiAVObject*>(stream.topObjects._data[0].get()), false);
    }
}

// Open a block mesh resource and hand the chunk back in a result record.
void BTOLoader507880::LoadBTOMesh(BSResource::Stream* const& a_input, const char* a_path, TerrainLoad_510440& a_args,
                                  BTOResult507880& a_result, bool)
{
    constexpr unsigned kMeshContext = 88;
    BTOChunk5048a0*& resultChunk = a_result.chunk;
    AutoMemContext context(kMeshContext);
    TerrainInput510440 input(a_input, true, false);
    TerrainStream510440 stream;
    a_args.first.Set(true);
    a_args.second.Set(true);
    if (stream.Load(a_path, &input)) {
        auto* chunk = new BTOChunk5048a0(a_args.target, stream);
        resultChunk = chunk;
        chunk->loaded = true;
        g_pShaderResourceManager->ProcessModel(static_cast<NiAVObject*>(stream.topObjects._data[0].get()), false);
    }
}
