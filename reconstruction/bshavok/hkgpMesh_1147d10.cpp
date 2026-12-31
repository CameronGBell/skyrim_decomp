// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling and checked against the pinned image listing; the edge helpers are original.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_f_o2.cpp:7
// 0x1147d10 hkgpMesh::removeTriangle
// Adapted bodies: removeTriangle from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// edge, i: GUESS(low)
#include "hkgpMesh_1147d10.h"

// Takes a triangle out of the mesh: its three edges become open edges of the neighbours, and its place is given back.
void hkgpMesh::removeTriangle(hkgpMeshBase::Triangle* a_triangle)
{
    // The neighbours forget the triangle before it goes.
    for (std::int32_t i = 0; i < 3; ++i) {
        const hkgpMeshBase::Edge edge(a_triangle, i);
        if (edge.isBound()) {
            edge.twin().unbind();
        }
        edge.unbind();
    }
    m_triangles.Release(a_triangle);
}
