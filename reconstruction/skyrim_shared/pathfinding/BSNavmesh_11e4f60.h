// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations and sibling names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// AutoMemContext, g_memoryContext_tls_0x768: declared and labelled in the included bscore/AutoMemContext.h
// BSTArray, BSTSmartPointer, BSIntrusiveRefCounted: declared and labelled in the included bscore/BSScrapArray.h
// BSNavmesh_11e4f60, BSNavmeshVertex_11e4f60, BSNavmeshTriangle_11e4f60, BSNavmeshTriangleEdgePortal_11e4f60, BSNavmeshEdgeExtraInfo_11e4f60, BSNavmeshInfo_11e4f60, BSNavmeshInfoMap_11e4f60: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the classes are the ones named before the suffix, reduced to what this unit uses
// QNavmeshID, GetNavMeshInfoFixID, GetNavmeshInfo, vertices, triangles, extraEdgeInfo, type, otherMeshID, triangle, edgeIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// triangleFlags: CRASHLOGGER_PDB(59818@2026.10.24); two 16-bit flag words there, read here as one 32-bit word
// DisconnectTriangle, DisconnectEdge, GetMatchingEdge, ResetEdgeExtraInfo, RemoveEdgeExtraInfo, GetTriangle, GetEdgeExtraInfo, GetLoadedNavmesh, IsPortalEdge, kNoTriangle, kEdgeCount: GUESS(low)
// g_navmeshInfoMap_31ecc58, portal, x, y, z, unk07: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSScrapArray.h"

class BSNavmesh_11e4f60;

// A corner of the triangles.
struct BSNavmeshVertex_11e4f60
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(BSNavmeshVertex_11e4f60) == 0xC, "BSNavmeshVertex_11e4f60 size");

// A triangle: its corners, its neighbours, and flags; the lowest three flags mark the portal edges.
struct BSNavmeshTriangle_11e4f60
{
    static constexpr std::int32_t kEdgeCount = 3;

    // A portal edge leads to another navmesh; its link is an index into the extra edge info.
    bool IsPortalEdge(std::int32_t a_edge) const { return (triangleFlags & (1u << a_edge)) != 0; }

    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(offsetof(BSNavmeshTriangle_11e4f60, triangles) == 0x6, "BSNavmeshTriangle_11e4f60::triangles offset");
static_assert(sizeof(BSNavmeshTriangle_11e4f60) == 0x10, "BSNavmeshTriangle_11e4f60 size");

// Names a triangle of another navmesh.
struct BSNavmeshTriangleEdgePortal_11e4f60
{
    std::uint32_t otherMeshID;  // 00
    std::uint16_t triangle;     // 04
    std::int8_t   edgeIndex;    // 06
    std::uint8_t  unk07;        // 07
};
static_assert(sizeof(BSNavmeshTriangleEdgePortal_11e4f60) == 0x8, "BSNavmeshTriangleEdgePortal_11e4f60 size");

// The extra information of an edge.
struct BSNavmeshEdgeExtraInfo_11e4f60
{
    std::int32_t type;                           // 00
    BSNavmeshTriangleEdgePortal_11e4f60 portal;  // 04
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo_11e4f60) == 0xC, "BSNavmeshEdgeExtraInfo_11e4f60 size");

// The record the info map keeps for one navmesh.
class BSNavmeshInfo_11e4f60
{
public:
    // Hands out the navmesh without a reference; false when it is not loaded.
    bool GetLoadedNavmesh(BSNavmesh_11e4f60*& a_navmesh) const;  // callee at 0x11eaaa0
};

// Finds the record of a navmesh from its id.
class BSNavmeshInfoMap_11e4f60
{
public:
    virtual ~BSNavmeshInfoMap_11e4f60();                                     // 00
    virtual BSNavmeshInfo_11e4f60* GetNavMeshInfoFixID(std::uint32_t a_id);  // 01
    virtual BSNavmeshInfo_11e4f60* GetNavmeshInfo(std::uint32_t a_id);       // 02
};

extern BSNavmeshInfoMap_11e4f60* g_navmeshInfoMap_31ecc58;  // data at 0x31ecc58

// The walkable surface of a cell, reduced to what this unit uses.
class BSNavmesh_11e4f60 : public BSIntrusiveRefCounted
{
public:
    // Marks an edge without a neighbour.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    virtual ~BSNavmesh_11e4f60();          // 00
    virtual std::uint32_t QNavmeshID();    // 01

    // Severs the link across an edge, on both sides of it.
    void DisconnectEdge(std::uint16_t a_triangle, std::int32_t a_edge);  // callee at 0x11e4de0, expanded in place

    // Severs every link of a triangle, leaving it without neighbours.
    void DisconnectTriangle(std::uint16_t a_triangle);  // compared: 0x11e4f60

    // Finds the same edge as seen from the triangle on its other side; the other navmesh comes without a reference.
    bool GetMatchingEdge(std::uint16_t a_triangle, std::int32_t a_edge, BSNavmesh_11e4f60*& a_otherMesh,
        std::uint16_t& a_otherTriangle, std::int32_t& a_otherEdge);  // callee at 0x11dfdd0

    // The same, holding a reference to the other navmesh.
    bool GetMatchingEdge(std::uint16_t a_triangle, std::int32_t a_edge,
        BSTSmartPointer<BSNavmesh_11e4f60>& a_otherMesh, std::uint16_t& a_otherTriangle, std::int32_t& a_otherEdge)
    {
        BSNavmesh_11e4f60* otherMesh = nullptr;
        if (GetMatchingEdge(a_triangle, a_edge, otherMesh, a_otherTriangle, a_otherEdge)) {
            a_otherMesh = BSTSmartPointer<BSNavmesh_11e4f60>(otherMesh);
            return true;
        }
        return false;
    }

    // Clears an edge's portal, adding the extra info first when the edge has none.
    BSNavmeshEdgeExtraInfo_11e4f60* ResetEdgeExtraInfo(std::uint16_t a_triangle, std::int32_t a_edge);  // callee at 0x11e4c50

    // Drops one extra info entry and renumbers the edges that refer to it.
    void RemoveEdgeExtraInfo(std::uint16_t a_index);  // callee at 0x11df120

    BSNavmeshTriangle_11e4f60* GetTriangle(std::uint16_t a_triangle)
    {
        return a_triangle < triangles.size() ? &triangles[a_triangle] : nullptr;
    }

    BSNavmeshEdgeExtraInfo_11e4f60* GetEdgeExtraInfo(std::uint16_t a_triangle, std::int32_t a_edge)
    {
        if (static_cast<std::uint32_t>(a_edge) < BSNavmeshTriangle_11e4f60::kEdgeCount &&
            triangles[a_triangle].IsPortalEdge(a_edge)) {
            const std::uint32_t index = triangles[a_triangle].triangles[a_edge];
            if (index < extraEdgeInfo.size()) {
                return &extraEdgeInfo[index];
            }
        }
        return nullptr;
    }

    BSTArray<BSNavmeshVertex_11e4f60> vertices;              // 10
    BSTArray<BSNavmeshTriangle_11e4f60> triangles;           // 28
    BSTArray<BSNavmeshEdgeExtraInfo_11e4f60> extraEdgeInfo;  // 40
};
static_assert(offsetof(BSNavmesh_11e4f60, vertices) == 0x10, "BSNavmesh_11e4f60::vertices offset");
static_assert(offsetof(BSNavmesh_11e4f60, triangles) == 0x28, "BSNavmesh_11e4f60::triangles offset");
static_assert(offsetof(BSNavmesh_11e4f60, extraEdgeInfo) == 0x40, "BSNavmesh_11e4f60::extraEdgeInfo offset");
