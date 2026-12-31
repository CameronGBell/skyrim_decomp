// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the Fallout 4 sibling cited below; community declarations and sibling bodies through the included bscore/BSScrapArray.h and gamebryo/nimain/NiPoint3_f23b90.h; other repository units).
// Code origin: adapted from the sibling body cited below and corrected to the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_2_f2_mnipoint3ops-nipoint3.cpp:60 (BSNavmesh::FindClosestOpenEdgeForLocation and its helpers getTriangle, getVertex, endpoints and edgeMidpoint; CC0-1.0)
// Adapted bodies: BSNavmesh_11e3570::GetTriangle, GetVertex, GetEdgeVertices and GetEdgeMidpoint follow getTriangle, getVertex, endpoints and edgeMidpoint of that sibling; GetEdgePoints is the part of its edgeMidpoint that fetches the two corners
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: declared and labelled in the included bscore/BSScrapArray.h
// NiPoint3 and its operators: declared and labelled in the included gamebryo/nimain/NiPoint3_f23b90.h
// BSNavmesh_11e3570, BSNavmeshVertex_11e3570, BSNavmeshTriangle_11e3570: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the classes are the ones named before the suffix, reduced to what this unit uses
// vertices, triangles, triangleFlags, traversalFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshVertex::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh::FindClosestOpenEdgeForLocation, EdgeEndpoints, EdgeEndpoints::start, EdgeEndpoints::end: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetTriangle, GetVertex, GetEdgeVertices, GetEdgeMidpoint: GUESS(low); after the sibling's helpers listed under Adapted bodies
// GetVertexIndex, GetEdgePoints, kEdgeCount, kNoTriangle, IsOpenEdge, refCount, unk0C: GUESS(low)
// a_location, a_radius, a_triangle, a_edge, a_flipForStartNode: GUESS(low); after the sibling's parameter names
// a_index, a_corner, a_points: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

// A corner of the triangles.
struct BSNavmeshVertex_11e3570
{
    NiPoint3 location;  // 0
};
static_assert(sizeof(BSNavmeshVertex_11e3570) == 0xC, "BSNavmeshVertex_11e3570 size");

// A triangle: its corners, its neighbours, and flags.
struct BSNavmeshTriangle_11e3570
{
    static constexpr std::int32_t  kEdgeCount = 3;
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    // Tells whether no triangle lies on the other side of the edge.
    bool IsOpenEdge(std::int32_t a_edge) const { return triangles[a_edge] == kNoTriangle; }

    // The vertex index at a corner.
    std::uint16_t GetVertexIndex(std::uint32_t a_corner) const { return vertices[a_corner]; }

    std::uint16_t vertices[kEdgeCount];   // 0
    std::uint16_t triangles[kEdgeCount];  // 6
    std::uint16_t triangleFlags;          // C
    std::uint16_t traversalFlags;         // E
};
static_assert(sizeof(BSNavmeshTriangle_11e3570) == 0x10, "BSNavmeshTriangle_11e3570 size");

// The vertex indices of the two ends of an edge.
struct EdgeEndpoints
{
    std::uint16_t start;  // 0
    std::uint16_t end;    // 2
};

// The walkable surface of a cell, reduced to what this unit uses.
class BSNavmesh_11e3570
{
public:
    virtual ~BSNavmesh_11e3570();  // 00

    // Finds the edge without a neighbour whose midpoint is closest to a location. A midpoint counts when its height is
    // within a step of the location or when it lies within the radius. Hands out the triangle and the edge, and returns
    // whether there was one.
    bool FindClosestOpenEdgeForLocation(const NiPoint3& a_location, float a_radius, std::uint16_t& a_triangle, std::int32_t& a_edge,
                                        bool a_flipForStartNode) const;  // compared: 0x11e3570

    std::uint32_t                       refCount;   // 08
    std::uint32_t                       unk0C;      // 0C
    BSTArray<BSNavmeshVertex_11e3570>   vertices;   // 10
    BSTArray<BSNavmeshTriangle_11e3570> triangles;  // 28

private:
    const BSNavmeshTriangle_11e3570& GetTriangle(std::uint16_t a_index) const { return triangles.data()[a_index]; }
    const NiPoint3&                  GetVertex(std::uint16_t a_index) const { return vertices.data()[a_index].location; }

    // The vertex indices of an edge; the last edge ends where the first one starts.
    EdgeEndpoints GetEdgeVertices(std::uint16_t a_triangle, std::int32_t a_edge) const
    {
        EdgeEndpoints result;
        result.start = GetTriangle(a_triangle).GetVertexIndex(a_edge);
        result.end = GetTriangle(a_triangle).GetVertexIndex((a_edge + 1) % BSNavmeshTriangle_11e3570::kEdgeCount);
        return result;
    }

    // Copies the two ends of an edge.
    void GetEdgePoints(std::uint16_t a_triangle, std::int32_t a_edge, NiPoint3 (&a_points)[2]) const
    {
        const EdgeEndpoints endpoints = GetEdgeVertices(a_triangle, a_edge);
        a_points[0] = GetVertex(endpoints.start);
        a_points[1] = GetVertex(endpoints.end);
    }

    // The point halfway along an edge.
    NiPoint3 GetEdgeMidpoint(std::uint16_t a_triangle, std::int32_t a_edge) const
    {
        NiPoint3 points[2];
        GetEdgePoints(a_triangle, a_edge, points);
        return (points[0] + points[1]) * 0.5f;
    }
};
static_assert(offsetof(BSNavmesh_11e3570, vertices) == 0x10, "vertices offset");
static_assert(offsetof(BSNavmesh_11e3570, triangles) == 0x28, "triangles offset");
