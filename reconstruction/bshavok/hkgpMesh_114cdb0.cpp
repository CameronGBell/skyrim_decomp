// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, Fallout 4 PDB names and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_4_o2_mhkdisablemathconstructors.cpp:7
// 0x114cdb0 hkgpMesh::flipPartOrientation
// CI hash: 0x114cdb0 ?flipPartOrientation@hkgpMesh@@QEAAXH@Z
// Adapted bodies: hkgpMesh::flipPartOrientation, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// triangle, toBind, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkOwningArray: from bshavok/hkOwningArray.h, labelled there
#include "hkgpMesh_114cdb0.h"

#include <utility>

#include "bshavok/hkOwningArray.h"

// Turns the planes and the corner order of the part's triangles, then opens all their edges and joins them anew.
void hkgpMesh::flipPartOrientation(std::int32_t a_id)
{
    using Triangle = hkgpMeshBase::Triangle;
    using Edge = hkgpMeshBase::Edge;

    hkOwningArray<Edge> toBind;
    for (Triangle* triangle = m_triangles.m_used; triangle; triangle = triangle->m_next) {
        if (triangle->m_partId == a_id) {
            // changes the sign of all four numbers of the plane at once
            triangle->m_plane.m_quad = _mm_mul_ps(_mm_set1_ps(-1.0f), triangle->m_plane.m_quad);
            for (std::int32_t index = 0; index < 3; ++index) {
                toBind.Append(Edge(triangle, index));
            }
            std::swap(triangle->m_vertices[0], triangle->m_vertices[1]);
        }
    }
    for (std::int32_t index = 0; index < toBind._size; ++index) {
        toBind._data[index].unbind();
    }
    bindEdgeList(toBind);
    m_hasPerVertexNormals = false;
}
