// Source exposure: mixed (the pinned image listing; through the included headers, the public Fallout 4 sibling decompilation, CommonLibSSE-NG declarations, CrashLogger PDB names, Fallout 4 PDB names and names in the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-noeh-root-includes.json
// Update 1: Havok code, it walks the triangle list of hkgpMesh, the mesh of Havok's geometry processing; 19.00.23918 tried, the set-up of the guarded local static is laid out behind the function instead of in place
// 0x1147420 hkgpMesh::findEdge
// Adapted bodies: none
#include "hkgpMesh_1147420.h"

// Looks through the triangles, newest first, for the side that starts at one corner and ends at the other.
hkgpMeshBase::Edge hkgpMesh::findEdge(const hkgpMeshBase::Vertex* a_start, const hkgpMeshBase::Vertex* a_end) const
{
    for (hkgpMeshBase::Triangle* triangle = m_triangles.m_used; triangle; triangle = triangle->m_next) {
        for (int index = 2, next = 0; next < 3; index = next++) {
            if (triangle->m_vertices[index] == a_start && triangle->m_vertices[next] == a_end) {
                return hkgpMeshBase::Edge(triangle, index);
            }
        }
    }
    return hkgpMeshBase::Edge::null();
}
