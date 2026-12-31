// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the public sibling momusdigital/f4_decomp; other repository units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the adapted body is in the .cpp file, under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_4_f4.cpp:100 (the BSNavmesh declarations; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14255b1a0.cpp:478 resembles BSNavmesh::GetTriangle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// BSTArray, BSTSmartPointer, BSIntrusiveRefCounted: declared and labelled in the included bscore/BSScrapArray.h
// BSNavmeshInfoMap, bsNavmeshInfoMapInstance: declared and labelled in the included BSNavmeshInfoMap.h
// BSNavmesh, BSNavmeshInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views holding only what this unit uses
// BSNavmeshVertex, BSNavmeshTriangle, BSNavmeshTriangleEdgePortal, BSNavmeshEdgeExtraInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshInfoMap_11e4de0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshInfoMap with the two lookups the included header leaves out
// vertices, triangles, extraEdgeInfo, triangleFlags, traversalFlags, type, otherMeshID, triangle, edgeIndex, QNavmeshID, GetNavMeshInfoFixID, GetNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// portal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearPortal, GetMatchingEdge, SetEmptyEdgeExtraInfo, DeleteExtraEdgeInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetTriangle, GetEdgeExtraInfo, GetNavmesh, IsPortalEdge, kNoTriangle, kEdgeCount, unk07: GUESS(low)
// a_id, a_navmesh, a_index, a_triangle, a_edge, a_otherMesh, a_otherTriangle, a_otherEdge, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSScrapArray.h"
#include "BSNavmeshInfoMap.h"

struct BSNavmeshVertex;

// A triangle: its corners, its neighbours and its flags.
struct BSNavmeshTriangle
{
    static constexpr std::int32_t kEdgeCount = 3;

    // Stored for an edge without a neighbour.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    // A portal edge leads to another navmesh; its neighbour is the index of its extra information instead of a triangle.
    bool IsPortalEdge(std::int32_t a_edge) const { return (triangleFlags & (1 << a_edge)) != 0; }

    std::uint16_t vertices[kEdgeCount];   // 0
    std::uint16_t triangles[kEdgeCount];  // 6
    std::uint16_t triangleFlags;          // C
    std::uint16_t traversalFlags;         // E
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// The triangle of another navmesh that an edge leads to.
struct BSNavmeshTriangleEdgePortal
{
    std::uint32_t otherMeshID;  // 0
    std::uint16_t triangle;     // 4
    std::int8_t   edgeIndex;    // 6
    std::uint8_t  unk07;        // 7
};
static_assert(sizeof(BSNavmeshTriangleEdgePortal) == 0x8, "BSNavmeshTriangleEdgePortal size");

// The extra information of an edge.
struct BSNavmeshEdgeExtraInfo
{
    std::int32_t                type;    // 0
    BSNavmeshTriangleEdgePortal portal;  // 4
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "BSNavmeshEdgeExtraInfo size");

class BSNavmesh;

// The record the info map keeps for one navmesh; used only through pointers here.
struct BSNavmeshInfo
{
    // Gives the navmesh of the record and tells whether it is loaded.
    bool GetNavmesh(BSNavmesh*& a_navmesh) const;  // callee at 0x11eaaa0
};

// Finds the record of a navmesh from its id.
class BSNavmeshInfoMap_11e4de0 : public BSNavmeshInfoMap
{
public:
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id);  // 01
    virtual BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id);       // 02
};

// The walkable surface of a cell, reduced to what this unit uses.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                // 00
    virtual std::uint32_t QNavmeshID();  // 01

    // Removes the portal of an edge, and the portal of the matching edge that leads back.
    void ClearPortal(std::uint16_t a_triangle, std::int32_t a_edge);  // compared: 0x11e4de0

    BSTArray<BSNavmeshVertex>        vertices;       // 10
    BSTArray<BSNavmeshTriangle>      triangles;      // 28
    BSTArray<BSNavmeshEdgeExtraInfo> extraEdgeInfo;  // 40

private:
    // Finds an edge as seen from the triangle on its other side and tells whether there is one.
    bool GetMatchingEdge(std::uint16_t a_triangle, std::int32_t a_edge, BSNavmesh*& a_otherMesh,
        std::uint16_t& a_otherTriangle, std::int32_t& a_otherEdge);  // callee at 0x11dfdd0

    // Clears the portal of an edge, giving the edge extra information first when it has none.
    BSNavmeshEdgeExtraInfo* SetEmptyEdgeExtraInfo(std::uint16_t a_triangle, std::int32_t a_edge);  // callee at 0x11e4c50

    // Removes an entry of the extra information and renumbers the edges that refer to it.
    void DeleteExtraEdgeInfo(std::uint16_t a_index);  // callee at 0x11df120

    // The triangle with this index, or null when there is none.
    const BSNavmeshTriangle* GetTriangle(std::uint16_t a_triangle)
    {
        return a_triangle < triangles.size() ? &triangles[a_triangle] : nullptr;
    }

    // The extra information of an edge, or null when it has none.
    const BSNavmeshEdgeExtraInfo* GetEdgeExtraInfo(std::uint16_t a_triangle, std::int32_t a_edge)
    {
        if (a_edge >= 0 && a_edge < BSNavmeshTriangle::kEdgeCount && triangles[a_triangle].IsPortalEdge(a_edge)) {
            const std::uint32_t index = triangles[a_triangle].triangles[a_edge];
            if (index < extraEdgeInfo.size()) {
                return &extraEdgeInfo[index];
            }
        }
        return nullptr;
    }
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(offsetof(BSNavmesh, extraEdgeInfo) == 0x40, "BSNavmesh::extraEdgeInfo offset");
