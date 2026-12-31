// Source exposure: mixed (the pinned image listing; through IndexedVertex_b3b540.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3b5d0 VertexIndexBuffer::Allocate
// CI hash: 0xb3b5d0 ?Allocate@VertexIndexBuffer@@QEAAXH@Z
// Adapted bodies: none
#include "VertexIndexBuffer_b3b5d0.h"

// Allocates room for a_count vertices and their indices.
void VertexIndexBuffer::Allocate(std::int32_t a_count)
{
    size = static_cast<std::uint16_t>(a_count);
    numVertices = static_cast<std::uint16_t>(a_count);
    if (a_count) {
        vertices = AllocateElements<IndexedVertex>(numVertices);
        indices = AllocateElements<std::uint32_t>((numVertices + 3) & ~3);
    }
}
