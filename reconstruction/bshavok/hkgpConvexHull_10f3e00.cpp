// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141810000_9_f4.cpp:8
// 0x10f3e00 hkgpConvexHull::getSupportingVertex
// CI hash: 0x10f3e00 ?getSupportingVertex@hkgpConvexHull@@QEBAXAEBUhkVector4f@@AEAU2@@Z
// Adapted bodies: hkgpConvexHull::getSupportingVertex, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// data, vertices, destination, corner, numVertices, a_direction, a_out: GUESS(low)
#include "hkgpConvexHull_10f3e00.h"

#include "bshavok/hkOwningArray.h"

// Finds the corner of the hull that lies furthest along a direction; the grouped copy of the corners is made on the first call.
void hkgpConvexHull::getSupportingVertex(const hkVector4f& a_direction, hkVector4f& a_out) const
{
    hkgpConvexHullImpl* data = impl;
    if (data->m_transposed._size == 0) {
        hkOwningArray<hkVector4f> vertices;
        const std::int32_t numVertices = data->m_vertices.m_numUsed;
        vertices.Reserve(numVertices);
        hkVector4f* destination = vertices._data;
        vertices._size += numVertices;
        for (const hkgpConvexHullImpl::Vertex* corner = data->m_vertices.m_used; corner; corner = corner->m_next) {
            // the four numbers of a corner are copied as one vector
            _mm_store_ps((destination++)->m_quad.m128_f32, corner->m_pos.m_quad);
        }
        hkGeometryProcessing::buildTransposedArray(vertices, data->m_transposed);
    }
    hkGeometryProcessing::getSupportingVertex(data->m_transposed, a_direction, a_out);
}
