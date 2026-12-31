// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vertex_11eeca0, Triangle_11eeca0, Mesh_11eeca0, MeshList_11eeca0, CheckEdge_11eee20, Function11eeca0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vertex_11eeca0
{
    std::uint64_t unk00;  // 00
};

struct Triangle_11eeca0
{
    int HasVertex(const Vertex_11eeca0* a_vertex) const
    {
        if (v0 == a_vertex) {
            return 1;
        }
        if (v1 == a_vertex) {
            return 1;
        }
        return v2 == a_vertex ? 1 : 0;
    }

    const Vertex_11eeca0* v0;  // 00
    const Vertex_11eeca0* v1;  // 08
    const Vertex_11eeca0* v2;  // 10
};
static_assert(offsetof(Triangle_11eeca0, v1) == 0x08, "Triangle_11eeca0::v1 offset");
static_assert(offsetof(Triangle_11eeca0, v2) == 0x10, "Triangle_11eeca0::v2 offset");

struct Mesh_11eeca0
{
    std::uint8_t       unk00[0x28];    // 00
    Triangle_11eeca0** triangles28;    // 28
    std::uint8_t       unk30[0x08];    // 30
    std::uint32_t      triangleCount38; // 38
};
static_assert(offsetof(Mesh_11eeca0, triangles28) == 0x28, "Mesh_11eeca0::triangles28 offset");
static_assert(offsetof(Mesh_11eeca0, triangleCount38) == 0x38, "Mesh_11eeca0::triangleCount38 offset");

struct MeshList_11eeca0
{
    std::uint8_t   unk00[0x08];  // 00
    Mesh_11eeca0** meshes08;     // 08
    std::uint8_t   unk10[0x08];  // 10
    std::uint32_t  count18;      // 18
};
static_assert(offsetof(MeshList_11eeca0, meshes08) == 0x08, "MeshList_11eeca0::meshes08 offset");
static_assert(offsetof(MeshList_11eeca0, count18) == 0x18, "MeshList_11eeca0::count18 offset");

bool CheckEdge_11eee20(
    Mesh_11eeca0*         a_self,
    const Vertex_11eeca0* a_v0,
    const Vertex_11eeca0* a_v2,
    Triangle_11eeca0*     a_triangle);  // callee: 0x11eee20

bool Function11eeca0(
    Mesh_11eeca0*         a_self,
    const Vertex_11eeca0* a_v0,
    const Vertex_11eeca0* a_v1,
    const Vertex_11eeca0* a_v2,
    MeshList_11eeca0*     a_others);  // compared: 0x11eeca0
