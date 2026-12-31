// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSNavmesh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh::Function11dfa20, NavmeshTriangle_11dfa20, EdgeLink_11dfa20, NavmeshInfo_11dfa20, NavmeshSource_11dfa20, triangles, links, linkCount, triangleCount, navmeshId, g_navmeshSource_31ecc58, FindLink: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// One navigation triangle: its edge links and which edges lead into another mesh.
struct NavmeshTriangle_11dfa20
{
    std::uint16_t vertices[3];  // 00
    std::uint16_t neighbors[3];  // 06
    std::uint32_t edgeFlags;  // 0C
};
static_assert(sizeof(NavmeshTriangle_11dfa20) == 0x10, "NavmeshTriangle size");

// Where an outward edge leads: the other mesh's id and the triangle there.
struct EdgeLink_11dfa20
{
    std::uint32_t unk00;  // 00
    std::uint32_t navmeshId;  // 04
    std::uint16_t triangle;  // 08
    std::uint16_t unk0A;  // 0A
};
static_assert(sizeof(EdgeLink_11dfa20) == 0xC, "EdgeLink size");

class BSNavmesh_11dfa20;

struct NavmeshInfo_11dfa20
{
    // The navigation mesh this record describes; false when it has none.
    bool GetMesh(BSNavmesh_11dfa20** a_mesh);  // callee at 0x11eaaa0, declared only

    std::uint8_t unk00[0x28];  // 00
    void* unk28;  // 28
};
static_assert(sizeof(NavmeshInfo_11dfa20) == 0x30, "NavmeshInfo size");

struct NavmeshSource_11dfa20
{
    virtual void Slot0();
    virtual void Slot1();
    virtual NavmeshInfo_11dfa20* Find(std::uint32_t a_navmeshId);
};

extern NavmeshSource_11dfa20* g_navmeshSource_31ecc58;

class BSNavmesh_11dfa20
{
public:
    // Resolves the mesh and triangle a triangle edge leads to: the same mesh for an inner
    // edge, or the linked mesh for a flagged edge. False when the edge has no target.
    static bool Function11dfa20(BSNavmesh_11dfa20* a_mesh, std::uint16_t a_triangle, int a_edge, BSNavmesh_11dfa20** a_outMesh, std::uint16_t* a_outTriangle);

    // The edge link at an index, or null when the index is outside the table.
    EdgeLink_11dfa20* FindLink(std::uint32_t a_index) const
    {
        return a_index < linkCount ? &links[a_index] : nullptr;
    }

    std::uint8_t unk00[0x28];  // 00
    NavmeshTriangle_11dfa20* triangles;  // 28
    std::uint8_t unk30[0x8];  // 30
    std::uint32_t triangleCount;  // 38
    std::uint8_t unk3C[0x4];  // 3C
    EdgeLink_11dfa20* links;  // 40
    std::uint8_t unk48[0x8];  // 48
    std::uint32_t linkCount;  // 50
    std::uint8_t unk54[0xC4];  // 54
};
static_assert(sizeof(BSNavmesh_11dfa20) == 0x118, "BSNavmesh size");
static_assert(offsetof(BSNavmesh_11dfa20, triangles) == 0x28, "triangles offset");
static_assert(offsetof(BSNavmesh_11dfa20, triangleCount) == 0x38, "triangleCount offset");
static_assert(offsetof(BSNavmesh_11dfa20, links) == 0x40, "links offset");
static_assert(offsetof(BSNavmesh_11dfa20, linkCount) == 0x50, "linkCount offset");
