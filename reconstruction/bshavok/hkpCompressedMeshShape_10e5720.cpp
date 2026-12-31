// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10e5720 hkpCompressedMeshShape::GetNextKey
// Adapted bodies: none.
#include "hkpCompressedMeshShape_10e5720.h"

// The next triangle of a chunk. A chunk that refers to another one has the triangles of that one.
inline std::int32_t NextTriangleOf(const hkArray<hkpCompressedMeshShape::Chunk>& a_chunks, const hkpCompressedMeshShape::Chunk& a_chunk, std::int32_t a_index, std::int32_t& a_winding)
{
    if (a_chunk.reference != hkpCompressedMeshShape::kNoReference) {
        return a_chunks._data[a_chunk.reference].NextIndex(a_index, a_winding);
    }
    return a_chunk.NextIndex(a_index, a_winding);
}

// A key holds a chunk number, then a winding bit, then an index. Chunk 0 stands for the triangles outside the chunks and the highest
// chunk number for the convex pieces.
hkpShapeKey hkpCompressedMeshShape::GetNextKey(hkpShapeKey a_oldKey) const
{
    std::uint32_t chunk;
    std::int32_t  index;
    if (a_oldKey == HK_INVALID_SHAPE_KEY) {
        chunk = 0;
        index = -1;
    } else {
        chunk = a_oldKey >> bitsPerWIndex;
        index = a_oldKey & wIndexMask;
    }

    if (chunk == 0) {
        for (++index; index < bigTriangles._size; ++index) {
            const BigTriangle& bigTriangle = bigTriangles._data[index];
            const hkVector4& vertexA = bigVertices._data[bigTriangle.a];
            const hkVector4& vertexB = bigVertices._data[bigTriangle.b];
            const hkVector4& vertexC = bigVertices._data[bigTriangle.c];
            if (!IsDegenerate(vertexA, vertexB, vertexC, g_degenerateTriangleTolerance)) {
                return index;
            }
        }
        chunk = 1;
        index = -1;
    }

    const std::uint32_t convexChunk = (1 << (32 - bitsPerWIndex)) - 1;
    if (chunk != convexChunk) {
        for (std::int32_t chunkIndex = chunk - 1; chunkIndex < chunks._size; ++chunkIndex) {
            const Chunk& current = chunks._data[chunkIndex];
            std::int32_t winding = 0;
            for (;;) {
                index = NextTriangleOf(chunks, current, index, winding);
                if (index == -1) {
                    break;
                }
                const hkpShapeKey key = ((winding & 1) << bitsPerIndex) | ((chunkIndex + 1) << bitsPerWIndex) | (index & indexMask);
                hkpShapeBuffer          buffer;
                const hkpTriangleShape* shape = static_cast<const hkpTriangleShape*>(GetChildShape(key, buffer));
                if (!IsDegenerate(shape->vertexA, shape->vertexB, shape->vertexC, g_degenerateTriangleTolerance)) {
                    return key;
                }
            }
            index = -1;
        }
    }

    if (++index < convexPieces._size) {
        return (convexChunk << bitsPerWIndex) | index;
    }
    return HK_INVALID_SHAPE_KEY;
}
