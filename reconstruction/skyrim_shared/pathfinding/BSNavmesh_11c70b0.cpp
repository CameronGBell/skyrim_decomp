// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x11c70b0 BSNavmesh::CountNeighbors
// CI hash: 0x11c70b0 ?CountNeighbors@BSNavmesh@@QEBAEG@Z
// Adapted bodies: none
#include "BSNavmesh_11c70b0.h"

// How many of the triangle's three sides have a neighbour.
std::uint8_t BSNavmesh::CountNeighbors(std::uint16_t a_triangle) const
{
    std::uint8_t count = 0;
    for (std::uint16_t i = 0; i < 3; ++i) {
        if (triangles[a_triangle].triangles[i] != BSNavmeshTriangle::kNoNeighbor) {
            ++count;
        }
    }
    return count;
}
