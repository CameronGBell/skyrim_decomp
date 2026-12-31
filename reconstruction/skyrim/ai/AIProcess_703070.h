// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the CC0 sibling cited below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, high, TESObjectREFR, GetWaterHeight, HighProcessData, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSPathingLocation, BSPathingLocation::HasNavMeshData, location, navMeshInfo, BSNavmeshInfo, navMesh, BSNavmesh: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// Pathing, MakePathingLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/AIProcess_7146e0.h
// FindTriangleForLocationFilter, FindTriangleForLocationWaterFilter: EXE_RTTI
// IsValidTri, NavmeshTriangles, maxAbove, maxBelow: as in the merged skyrim_shared/pathfinding/FindTriangleForLocationWaterFilter_11b8fe0.h, labelled there; its header has another BSPathingLocation, so it is not included
// ResolveNavmeshAndTriangle, waterHeight, g_pathing31df208: GUESS(low); as in merged headers with these callees
// GetPathingLocation, IsNear, GetNavMesh, kMaxHeightDifference, position, pathingLocation, locationNavMesh, locationLock: GUESS(low)
// unk00, unk0C, unk000, unk18, a_ref, a_location, a_other, a_rhs, a_filter, a_navMesh, a_triangle, a_point, a_waterHeight: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "gamebryo/nimain/NiQuatTransform.h"

class BSNavmesh;
class NavmeshTriangles;

struct BSNavmeshInfo
{
    std::uint8_t unk00[0x28];  // 00
    BSNavmesh*   navMesh;      // 28
};

// Decides which triangles a search may return.
class FindTriangleForLocationFilter
{
public:
    virtual ~FindTriangleForLocationFilter() {}  // 00
    virtual bool IsValidTri(const NiPoint3& a_location, const NavmeshTriangles& a_navMesh, std::uint16_t a_triangle, const NiPoint3& a_point) const = 0;  // 01
};

// Lets a search return only triangles that fit a height of the water.
class FindTriangleForLocationWaterFilter : public FindTriangleForLocationFilter
{
public:
    explicit FindTriangleForLocationWaterFilter(float a_waterHeight);  // callee at 0x11b8fb0

    bool IsValidTri(const NiPoint3& a_location, const NavmeshTriangles& a_navMesh, std::uint16_t a_triangle, const NiPoint3& a_point) const override;  // 01

    float        maxAbove;     // 08
    float        maxBelow;     // 0C
    float        waterHeight;  // 10
};
static_assert(sizeof(FindTriangleForLocationWaterFilter) == 0x18, "FindTriangleForLocationWaterFilter size");

class BSPathingLocation
{
public:
    // How far below or above the location a point may be that is still taken for the same place.
    static constexpr float kMaxHeightDifference = 8.0f;

    BSPathingLocation(const NiPoint3& a_point, const BSPathingLocation& a_other);  // callee at 0x11b6950
    ~BSPathingLocation();                                                          // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);                  // callee at 0x11b6ae0

    bool HasNavMeshData() const;                                              // callee at 0x11b7080
    bool ResolveNavmeshAndTriangle();                                         // callee at 0x11b70b0
    bool ResolveNavmeshAndTriangle(FindTriangleForLocationFilter& a_filter);  // callee at 0x11b70d0

    // Says whether a point has the same place on the map and about the same height.
    bool IsNear(const NiPoint3& a_point) const
    {
        return location.x == a_point.x && location.y == a_point.y && !(std::fabs(location.z - a_point.z) > kMaxHeightDifference);
    }

    BSNavmesh* GetNavMesh() const { return navMeshInfo->navMesh; }

    NiPoint3       location;     // 00
    std::uint32_t  unk0C;        // 0C
    BSNavmeshInfo* navMeshInfo;  // 10
    std::uint8_t   unk18[0x18];  // 18
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class TESObjectREFR
{
public:
    float GetWaterHeight() const;  // callee at 0x2f5860

    std::uint8_t unk00[0x54];  // 00
    NiPoint3     position;     // 54
};

class Pathing
{
public:
    BSPathingLocation MakePathingLocation(const TESObjectREFR* a_ref);  // callee at 0x4d7280
};

extern Pathing* g_pathing31df208;  // data at 0x31df208

struct HighProcessData
{
    std::uint8_t      unk000[0x1A0];    // 000
    BSPathingLocation pathingLocation;  // 1A0
    BSNavmesh*        locationNavMesh;  // 1D0, the navmesh that pathingLocation had when it was worked out
    BSSpinLock        locationLock;     // 1D8
};
static_assert(offsetof(HighProcessData, locationNavMesh) == 0x1D0, "HighProcessData::locationNavMesh offset");
static_assert(offsetof(HighProcessData, locationLock) == 0x1D8, "HighProcessData::locationLock offset");

class AIProcess
{
public:
    // Hands out the place of a_ref on the navigation mesh; false when the process keeps no such data.
    bool GetPathingLocation(const TESObjectREFR* a_ref, BSPathingLocation& a_location);  // compared: 0x703070

    std::uint8_t     unk00[0x10];  // 00
    HighProcessData* high;         // 10
};
static_assert(offsetof(AIProcess, high) == 0x10, "AIProcess::high offset");
