// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through hkpConvexShape_b419f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc3b1b0 hkpConvexVerticesShape::ConvertVertexIdsToVertices
// Adapted bodies: none
#include "hkpConvexVerticesShape_c3b1b0.h"

// Writes the vertex of each id, with the id in the last lane.
void hkpConvexVerticesShape::ConvertVertexIdsToVertices(const std::uint16_t* a_ids, std::int32_t a_numIds, hkVector4* a_verticesOut) const
{
    for (std::int32_t i = a_numIds - 1; i >= 0; i--) {
        std::int32_t id = *a_ids++;
        const FourTransposedPoints& points = rotatedVertices._data[id >> 2];
        std::int32_t lane = id & 3;
        hkVector4& vertex = *a_verticesOut;
        vertex(0) = points.x(lane);
        vertex(1) = points.y(lane);
        vertex(2) = points.z(lane);
        vertex.quad.m128_i32[3] = 0x3f000000 | id;  // the id in the low bits of a number of about one half
        a_verticesOut++;
    }
}
