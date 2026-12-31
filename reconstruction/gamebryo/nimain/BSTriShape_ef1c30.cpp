// Source exposure: mixed (community declarations; sibling source and declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; NiBinaryStream::ReadComponents adapted from sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef1c30 BSTriShape::LoadBinary
// 0xef1e50 BSTriShape::SaveBinary
// CI hash: 0xef1e50 ?SaveBinary@BSTriShape@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: NiBinaryStream::ReadComponents from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:7820 (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:7820
#include "BSTriShape_ef1c30.h"

// Load triangle/vertex counts, raw geometry buffers, and optional remap entries from the binary stream.
void BSTriShape::LoadBinary(NiStream& a_stream)
{
    BSGeometry::LoadBinary(a_stream);

    a_stream.iStr->ReadValue(triangleCount);
    a_stream.iStr->ReadValue(vertexCount);

    std::uint32_t dataSize = 0;
    a_stream.iStr->ReadValue(dataSize);

    if (dataSize != 0) {
        if (type != 4) {
            rendererData = g_renderer->CreateTriShape(a_stream, vertexDesc, vertexCount, triangleCount * 3u);
        } else {
            rendererData = g_renderer->CreateDynamicTriShape(a_stream, vertexDesc, vertexCount, triangleCount * 3u);
        }
    } else {
        rendererData = nullptr;
    }

    std::uint32_t remapCount;
    a_stream.iStr->ReadValue(remapCount);

    if (remapCount != 0) {
        unknown140 = new RemapEntry[remapCount + 2];
        NiBinaryStream* iStr = a_stream.iStr;
        void* dst = unknown140 + 2;
        std::uint32_t elemSize = sizeof(RemapEntry);
        iStr->ReadComponents(dst, remapCount * sizeof(RemapEntry), &elemSize, 1);
        *reinterpret_cast<std::uint32_t*>(unknown140) = 1;
    } else {
        unknown140 = nullptr;
    }
}

// Writes what LoadBinary reads: the counts, the size of the buffers, the buffers and the remap entries.
void BSTriShape::SaveBinary(NiStream& a_stream)
{
    BSGeometry::SaveBinary(a_stream);

    a_stream.oStr->WriteValue(triangleCount);
    a_stream.oStr->WriteValue(vertexCount);

    const std::uint32_t vertexBytes = GetVertexSize() * vertexCount;
    const std::uint32_t indexBytes = triangleCount * 6u;  // three indices of two bytes each
    const std::uint32_t dataSize = rendererData ? vertexBytes + indexBytes : 0;
    a_stream.oStr->WriteValue(dataSize);

    if (const TriShape* const shape = rendererData) {
        SavedBuffers* const buffers = new SavedBuffers;
        buffers->vertices = shape->vertices;
        buffers->indices = shape->indices;
        a_stream.oStr->WriteArray(buffers->vertices, vertexBytes);
        a_stream.oStr->WriteArray(buffers->indices, indexBytes / 2);
        delete buffers;
    }

    const std::uint32_t remapCount = unknown140 ? (triangleCount + 2u * vertexCount) * 3u : 0;
    a_stream.oStr->WriteValue(remapCount);
    if (unknown140) {
        std::uint32_t elemSize = sizeof(RemapEntry);
        a_stream.oStr->WriteComponents(unknown140 + 2, remapCount * sizeof(RemapEntry), &elemSize, 1);  // the first two hold a count, which is not saved
    }
}
