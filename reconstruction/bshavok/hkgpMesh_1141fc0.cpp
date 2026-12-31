// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included merged header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1141fc0 hkgpMesh_1141fc0::SplitTriangle
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_a_f4_mhkdisablemathconstructors.cpp:239
// Adapted bodies: List::Allocate from the merged bshavok/hkgpAbstractMeshDefinitions_1152240.cpp, which follows the cited sibling (CC0-1.0); the new corner from Split in the merged bshavok/hkgpMesh_1141ea0.cpp
// T, item, a_value: GUESS(low)
// fresh, vertex, second, third: GUESS(low)
#include "hkgpMesh_1141fc0.h"

// The body of the merged unit hkgpAbstractMeshDefinitions_1152240.cpp, which is expanded in place here.
template <class T>
inline T* hkgpAbstractMeshDefinitions::List<T>::Allocate(const T& a_value)
{
    T* item = m_allocator.Allocate(a_value);
    item->m_prev = nullptr;
    item->m_next = m_used;
    if (m_used) {
        m_used->m_prev = item;
    }
    m_numUsed++;
    m_used = item;
    return item;
}

// Splits a triangle into three at a new corner.
void hkgpMesh_1141fc0::SplitTriangle(Triangle_1141fc0* a_triangle, const hkVector4f& a_position)
{
    const FreshVertex_1141ea0   fresh;
    hkgpMeshBase::Vertex* const vertex = m_vertices.Allocate(fresh);
    vertex->m_data.m_quad = g_zero19ba670;
    vertex->m_position.m_quad = a_position.m_quad;

    // Each of the three triangles gives up another corner for the new one.
    Triangle_1141fc0* const second = triangles.Add(*a_triangle);
    Triangle_1141fc0* const third = triangles.Add(*a_triangle);
    a_triangle->m_vertices[0] = vertex;
    second->m_vertices[1] = vertex;
    third->m_vertices[2] = vertex;

    // Two of the edges to the outside go to the new triangles, the third stays; the inner edges are joined with each other.
    Edge_1141fc0(second, 2).bind(Edge_1141fc0(a_triangle, 2).link());
    Edge_1141fc0(third, 0).bind(Edge_1141fc0(a_triangle, 0).link());
    Edge_1141fc0(a_triangle, 0).bind(Edge_1141fc0(third, 1));
    Edge_1141fc0(second, 0).bind(Edge_1141fc0(third, 2));
    Edge_1141fc0(second, 1).bind(Edge_1141fc0(a_triangle, 2));
}
