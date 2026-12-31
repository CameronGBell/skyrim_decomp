// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; community declarations; the executable's run-time type information; a sibling symbol map, for names; sibling decompilation names through the solved unit cited below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none
// NiPoint3, NiPoint3::SqrLength, BSPathingCell, BSPathingCell::QLoaded, BSPathingDoor, BSTSmartPointer, BSIntrusiveRefCounted, BSTArray: from the merged headers skyrim_shared/pathfinding/BSPathingLocation.h and bscore/BSScrapArray.h, labelled there
// BSPathingLocation_11b70d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSPathingLocation
// location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshInfo_11b70d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshInfo, partial view
// navMeshID, approxLocation, connectedDoorsArray, adjacentMeshesArray, connectedDoorCount, adjacentMeshCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshBounds_11b70d0, BSNavmeshInfo_11b70d0::GetBounds, BSNavmeshInfo_11b70d0::GetNavMesh: STANDIN SYMBOLS(tesv-2013-map); as in the solved unit unmapped/support/FreeFunction_4dd310.h
// BSNavmesh_11b70d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmesh, partial view
// FindTriangleForLocationFilter_11b70d0, BSPathing_11b70d0: STANDIN EXE_RTTI; partial views of FindTriangleForLocationFilter and BSPathing
// g_pathing31ec8d8: GUESS(low); as in the solved unit BSNavmesh_11e43d0.h
// triangleFilter, boundingBoxMin, boundingBoxMax, triangles, vertices, triangleCount, unk0C, unk2C: GUESS(low)
// BSNavmesh_11b70d0::FindTriangle, BSNavmeshBounds_11b70d0::GetOffset, BSPathingLocation_11b70d0::ResolveNavmeshAndTriangle, BSPathingLocation_11b70d0::ResolveConnectedNavmesh: GUESS(low)
// Flag, kResolved, kAlwaysValid, SetResolved, IsResolved, IsAlwaysValid, resolvedBit, kNoTriangle, kNoCandidate, kCloseEnough, kMaxBoundsDistance, a_filter, a_point, a_distance, a_navMesh, a_bounds, a_resolved: GUESS(low)
// BSPathingLocation_11b70d0::ResolveToClosestNavmeshAndTriangle, BSNavmeshBounds_11b70d0::IsPointInBounds: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSPathingLocation.h"

// Decides which triangles a search may return. The merged declaration sits in a header whose BSTSingletonExplicit differs from the one included here.
struct FindTriangleForLocationFilter_11b70d0
{
    virtual ~FindTriangleForLocationFilter_11b70d0();  // 00
};

// The merged navmesh declaration has neither of the two triangle searches.
class BSNavmesh_11b70d0 : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh_11b70d0();  // 00

    // Gives the triangle nearest to a point, or 0xFFFF when there is none.
    std::uint16_t FindTriangle(const NiPoint3& a_point, FindTriangleForLocationFilter_11b70d0& a_filter) const;  // callee at 0x11e2ed0

    // The same search, which also gives the height between the point and the triangle.
    std::uint16_t FindTriangle(const NiPoint3& a_point, FindTriangleForLocationFilter_11b70d0& a_filter, float& a_distance) const;  // callee at 0x11e3050
};

// The bounds of a navmesh, which are known while the navmesh is not loaded.
class BSNavmeshBounds_11b70d0
{
public:
    BSNavmeshBounds_11b70d0();   // callee at 0x11ebd20
    ~BSNavmeshBounds_11b70d0();  // callee at 0x11ebd60

    bool IsPointInBounds(const NiPoint3& a_point) const;  // callee at 0x11ec320

    // Gives the offset between a point and the nearest place of the bounds.
    NiPoint3 GetOffset(const NiPoint3& a_point) const;  // callee at 0x11ec460

    NiPoint3       boundingBoxMin;  // 00
    NiPoint3       boundingBoxMax;  // 0C
    std::uint16_t* triangles;       // 18; three vertex indices each
    NiPoint3*      vertices;        // 20
    std::uint16_t  triangleCount;   // 28
};
static_assert(sizeof(BSNavmeshBounds_11b70d0) == 0x30, "BSNavmeshBounds_11b70d0 size");

// The merged entry of a navmesh hands out another navmesh type and lacks the bounds.
class BSNavmeshInfo_11b70d0
{
public:
    // Hands out the loaded navmesh; false when it is not loaded.
    bool GetNavMesh(BSTSmartPointer<BSNavmesh_11b70d0>& a_navMesh) const;  // callee at 0x11eaa10

    // Fills in the stored bounds; false when this entry has none.
    bool GetBounds(BSNavmeshBounds_11b70d0& a_bounds) const;  // callee at 0x11eaad0

    std::uint32_t                   navMeshID;            // 00
    NiPoint3                        approxLocation;       // 04
    BSTSmartPointer<BSPathingDoor>* connectedDoorsArray;  // 10
    std::uint32_t*                  adjacentMeshesArray;  // 18
    std::uint16_t                   connectedDoorCount;   // 20
    std::uint16_t                   adjacentMeshCount;    // 22
};
static_assert(offsetof(BSNavmeshInfo_11b70d0, connectedDoorCount) == 0x20, "BSNavmeshInfo_11b70d0::connectedDoorCount offset");

// The pathing singleton with the filter that it keeps for searches without one of their own.
class BSPathing_11b70d0
{
public:
    virtual ~BSPathing_11b70d0();  // 00

    FindTriangleForLocationFilter_11b70d0 triangleFilter;  // 08
};
static_assert(offsetof(BSPathing_11b70d0, triangleFilter) == 0x8, "BSPathing_11b70d0::triangleFilter offset");

extern BSPathing_11b70d0* g_pathing31ec8d8;  // data at 0x31ec8d8

// The merged location has no search with a filter, and its entries are of the merged navmesh type.
class BSPathingLocation_11b70d0
{
public:
    // Triangle index of a location that is on no triangle.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    enum Flag : std::uint8_t
    {
        kResolved = 1 << 0,    // the navmesh was chosen from the candidates
        kAlwaysValid = 1 << 1  // valid without looking at the cell or the navmesh
    };

    // Triangles closer than this are taken without looking at the other navmeshes.
    static constexpr float kCloseEnough = 40.0f;
    // How far the bounds of a navmesh that is not loaded may be from the location.
    static constexpr float kMaxBoundsDistance = 128.0f;
    // Index in the candidates when none was found.
    static constexpr std::uint32_t kNoCandidate = 0xFFFFFFFF;

    // Works out the navmesh of the location from its candidates and, where that navmesh is loaded, the triangle.
    bool ResolveNavmeshAndTriangle(FindTriangleForLocationFilter_11b70d0& a_filter);           // compared: 0x11b70d0
    bool ResolveToClosestNavmeshAndTriangle(FindTriangleForLocationFilter_11b70d0& a_filter);  // callee at 0x11b75a0
    // guess: true when the location has a navmesh; without one it looks through the meshes adjacent to the candidates.
    bool ResolveConnectedNavmesh();  // callee at 0x11b84b0

    // Records whether the navmesh of the location is known.
    void SetResolved(bool a_resolved)
    {
        const std::uint32_t resolvedBit = a_resolved;
        flags &= ~kResolved;
        flags |= resolvedBit;
    }
    bool IsResolved() const { return (flags & kResolved) > 0; }
    bool IsAlwaysValid() const { return (flags & kAlwaysValid) > 0; }

    NiPoint3                          location;          // 00
    std::uint32_t                     unk0C;             // 0C
    BSNavmeshInfo_11b70d0*            navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo_11b70d0*>* navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell>    pathingCell;       // 20
    std::uint16_t                     triangle;          // 28
    std::uint8_t                      flags;             // 2A
    std::uint8_t                      clientData;        // 2B
    std::uint32_t                     unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation_11b70d0, flags) == 0x2A, "BSPathingLocation_11b70d0::flags offset");
static_assert(sizeof(BSPathingLocation_11b70d0) == 0x30, "BSPathingLocation_11b70d0 size");
