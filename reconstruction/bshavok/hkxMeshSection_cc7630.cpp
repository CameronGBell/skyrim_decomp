// Source exposure: mixed (the sibling decompilation; the pinned image listing and its run-time type information; through the included merged headers, the sources named there).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a90000_a_o2.cpp:185
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xcc7630 hkxMeshSection::collectVertexPositions
// Adapted bodies: hkxMeshSection::collectVertexPositions.
// hkxMeshSection: EXE_RTTI
// hkxMeshSection::collectVertexPositions, hkxVertexBuffer, hkxVertexDescription, ElementDecl, getElementDecl, getVertexDataPtr, usage, vertexBuffer, getVertexDesc, getNumVertices, buffer, positionDecl, numVerts, vertexData, oldSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// byteStride, i, newSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// byteOffset, type, numElements, decls: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_verticesInOut, description, unk00, unk64, a_usage, a_index, a_decl, numFound, kPositionUsage: GUESS(low)

#include "hkxMeshSection_cc7630.h"

#include "hkArrayResize.h"

namespace
{
    // The usage number of the part that holds the position.
    constexpr std::uint16_t kPositionUsage = 1;
}

// Appends the position of every vertex of the section.
void hkxMeshSection::collectVertexPositions(hkArray<hkVector4>& a_verticesInOut) const
{
    hkxVertexBuffer* buffer = vertexBuffer._ptr;
    if (!buffer) {
        return;
    }
    const hkxVertexDescription::ElementDecl* positionDecl = buffer->getVertexDesc().getElementDecl(kPositionUsage, 0);
    const int numVerts = buffer->getNumVertices();
    if (!positionDecl || numVerts <= 0) {
        return;
    }
    const char* vertexData = static_cast<const char*>(buffer->getVertexDataPtr(*positionDecl));
    const int oldSize = a_verticesInOut._size;
    const std::uint32_t byteStride = positionDecl->byteStride;
    const int newSize = oldSize + numVerts;
    // The steps of hkArrayResize::SetSize: make room, then set the new size. The original has them in the function, while a
    // call of the shared template stays a call.
    hkArrayResize::Reserve(a_verticesInOut, newSize);
    a_verticesInOut._size = newSize;
    for (std::int64_t i = 0; i < numVerts; ++i) {
        // one whole vector is loaded and stored
        _mm_store_ps(a_verticesInOut._data[oldSize + i].quad, _mm_load_ps(reinterpret_cast<const float*>(vertexData)));
        vertexData += byteStride;
    }
}
