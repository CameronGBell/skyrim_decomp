// Source exposure: mixed (the pinned image listing; community declarations and more through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MeshTopology1118cf0, CollectTriangles, HalfEdge1118cf0, vertex, oppositeIndex, nextIndex, visited, unk00, edges, numEdges, Triangle1118cf0, vertices, material, Geometry1118cf0, triangles, ExpandBy1118cf0, a_geometry, a_array, a_count, first, second, third, triangle, capacity, needed, doubled, oldSize, i: GUESS(low) STANDIN; the edges lie as in the merged bshavok/MeshTopology_1118340.h, which has only what its own function needs
// hkArray, ReserveArray, g_containerHeapAllocator: from bshavok/hkpCdBody_b3fce0.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkpCdBody_b3fce0.h"

// One side of an edge. Three of them, linked by nextIndex, make a triangle.
struct HalfEdge1118cf0
{
    std::uint16_t vertex;         // 0
    std::uint16_t oppositeIndex;  // 2
    std::uint16_t nextIndex;      // 4
    std::uint16_t visited;        // 6
};
static_assert(sizeof(HalfEdge1118cf0) == 0x8, "HalfEdge1118cf0 size");

struct Triangle1118cf0
{
    std::int32_t vertices[3];  // 0
    std::int32_t material;     // C, none is -1
};
static_assert(sizeof(Triangle1118cf0) == 0x10, "Triangle1118cf0 size");

struct Geometry1118cf0
{
    std::uint8_t              unk00[0x10];  // 00
    hkArray<Triangle1118cf0> triangles;    // 10
};
static_assert(offsetof(Geometry1118cf0, triangles) == 0x10, "triangles offset");

// Adds elements at the end and leaves their content to the caller. Gives the first new one.
template <class T>
inline T* ExpandBy1118cf0(hkArray<T>& a_array, std::int32_t a_count)
{
    const std::int32_t oldSize = a_array._size;
    const std::int32_t needed = oldSize + a_count;
    const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < needed) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, needed < doubled ? doubled : needed, sizeof(T));
    }
    a_array._size += a_count;
    return a_array._data + oldSize;
}

class MeshTopology1118cf0
{
public:
    // Adds the triangles of the mesh to a geometry.
    void CollectTriangles(Geometry1118cf0* a_geometry) const;  // compared: 0x1118cf0

    std::uint64_t    unk00;     // 00
    HalfEdge1118cf0* edges;     // 08
    std::int32_t     numEdges;  // 10
};
static_assert(offsetof(MeshTopology1118cf0, numEdges) == 0x10, "numEdges offset");
