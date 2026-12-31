// Source exposure: mixed (the pinned image listing; through IndexedVertex_b3b540.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb3b540 VertexIndexBuffer::Free
// CI hash: 0xb3b540 ?Free@VertexIndexBuffer@@QEAAXXZ
// Adapted bodies: none
#include "VertexIndexBuffer_b3b540.h"

// Gives both blocks back and starts over empty.
void VertexIndexBuffer::Free()
{
    FreeElements(vertices, numVertices);
    FreeElements(indices, (numVertices + 3) & ~3);
    vertices = nullptr;
    indices = nullptr;
    size = 0;
    numVertices = 0;
}
