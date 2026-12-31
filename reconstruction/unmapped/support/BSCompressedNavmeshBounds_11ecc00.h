// Source exposure: mixed (the pinned image listing; a sibling decompilation; CrashLogger PDB names; through bscore/MemoryManager.h and gamebryo/nimain/NiPoint3_f23b90.h, community and sibling declarations).
// Code origin: the classes and their members follow the sibling decompilation; the two operator new[] bodies are original, written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshBounds, BSCompressedNavmeshBounds: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the PDB has only the names
// NavMeshBoundsTriangle, NavMeshBoundsVertex, FromBSNavmeshBounds, arBounds, fMaxCoordSC, BoundingBoxMin, BoundingBoxMax, pTriangles, pVertices, uiNumTriangles, uiNumVertices, Vertices, Coords: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// i, kSize, fScaleX, fScaleY, fScaleZ, kVertex, kPacked: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavMeshBoundsTriangle::operator new[], NavMeshBoundsVertex::operator new[], a_size: GUESS(low)
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// NiPoint3, x, y, z: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

// The bounds of a navmesh with full-size coordinates.
struct BSNavmeshBounds
{
    struct NavMeshBoundsTriangle
    {
        std::uint16_t Vertices[3];
    };
    NiPoint3       BoundingBoxMin;  // 00
    NiPoint3       BoundingBoxMax;  // 0C
    NavMeshBoundsTriangle* pTriangles;      // 18
    NiPoint3*      pVertices;       // 20
    std::uint16_t          uiNumTriangles;  // 28
    std::uint16_t          uiNumVertices;   // 2A
};

// The bounds of a navmesh packed into bytes.
struct BSCompressedNavmeshBounds
{
    struct NavMeshBoundsTriangle
    {
        // Takes a triangle list from the game's heap.
        static void* operator new[](std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        std::uint8_t Vertices[3];
    };
    struct NavMeshBoundsVertex
    {
        // Takes a vertex list from the game's heap.
        static void* operator new[](std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        std::uint8_t Coords[3];
    };

    // Fills this object with a byte-sized copy of full-size bounds.
    void FromBSNavmeshBounds(const BSNavmeshBounds& arBounds);  // compared: 0x11ecc00

    static constexpr float fMaxCoordSC = 250.0f;

    NiPoint3       BoundingBoxMin;  // 00
    NiPoint3       BoundingBoxMax;  // 0C
    NavMeshBoundsTriangle* pTriangles;      // 18
    NavMeshBoundsVertex*   pVertices;       // 20
    std::uint8_t           uiNumTriangles;  // 28
    std::uint8_t           uiNumVertices;   // 29
};
