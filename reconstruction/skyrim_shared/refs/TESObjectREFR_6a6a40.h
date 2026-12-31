// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI, sibling source).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, Pathing, FindTriangleForLocationFilter, FindTriangleForLocationFilterCheckDeltaZ, FindTriangleForLocationWaterFilter: EXE_RTTI
// BSPathingLocation, FindTriangleForLocationWaterFilter::FindTriangleForLocationWaterFilter, FindTriangleForLocationFilter::IsValidTri: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, BSNavmesh::triangles: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangle::flags, BSNavmeshTriangle::IsWater, BSNavmeshTriangle::kWaterBit: GUESS(low); as in the merged unit skyrim_shared/pathfinding/FindTriangleForLocationWaterFilter_11b8fe0
// NavMeshTrianglePoint, NavMeshTrianglePoint::navMesh, NavMeshTrianglePoint::triangle, NavMeshTrianglePoint::point: GUESS(low); the layout of NavMeshTrianglePoint11b66b0 in the merged unit skyrim_shared/pathfinding/BSPathingLocation_11b66b0
// Pathing::Function4d71a0, BSPathingLocation::Function11b70d0, BSPathingLocation::GetTrianglePoint11b6fc0, g_pathing, FindTriangleForLocationFilterCheckDeltaZ::maxAbove, FindTriangleForLocationFilterCheckDeltaZ::maxBelow, FindTriangleForLocationWaterFilter::waterHeight, a_waterHeight, a_triangleFilter, a_out, a_ref: GUESS(low)
// BSNavmeshInfo, BSNavmeshInfoArray, BSPathingCell, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged BSPathingLocation_11b66b0.h
// BSPathingLocation::unk0C, BSPathingLocation::unk2C: GUESS(low)
// BSNavmesh::unk00, BSNavmesh::unk08, BSNavmesh::unk10, BSNavmesh::unk18, BSNavmesh::unk20: GUESS(low); not used here, the types are guesses
// NavMeshTrianglePoint::unk0A, NavMeshTrianglePoint::unk0C: GUESS(low); not used here, the types are guesses
// TESObjectREFR::GetWaterHeight: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// OBJ_REFR::location, TESObjectREFR::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h
// TESObjectREFR::IsOverWaterTriangle: GUESS(low); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

struct BSNavmeshTriangle
{
    static constexpr std::uint32_t kWaterBit = 9;

    // Tells whether the triangle lies in water.
    bool IsWater() const { return (flags >> kWaterBit) & 1; }

    std::uint16_t vertices[3];   // 00
    std::uint16_t triangles[3];  // 06
    std::uint32_t flags;         // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

class BSNavmesh
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    BSNavmeshTriangle* triangles;    // 28
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");

// A triangle of a navmesh and a point on it.
struct NavMeshTrianglePoint
{
    BSNavmesh*    navMesh;           // 00
    std::uint16_t triangle;          // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    NiPoint3      point{ 0, 0, 0 };  // 10
};
static_assert(offsetof(NavMeshTrianglePoint, point) == 0x10, "NavMeshTrianglePoint::point offset");

// Decides which navmesh triangles a search for a location may take.
class FindTriangleForLocationFilter
{
public:
    virtual ~FindTriangleForLocationFilter() {}  // 00
    virtual bool IsValidTri(const NiPoint3&, const BSNavmesh&, std::uint16_t, const NiPoint3&) const = 0;  // 01
};

class FindTriangleForLocationFilterCheckDeltaZ : public FindTriangleForLocationFilter
{
public:
    bool IsValidTri(const NiPoint3&, const BSNavmesh&, std::uint16_t, const NiPoint3&) const override;  // 01

    float maxAbove;  // 08
    float maxBelow;  // 0C
};

class FindTriangleForLocationWaterFilter : public FindTriangleForLocationFilterCheckDeltaZ
{
public:
    explicit FindTriangleForLocationWaterFilter(float a_waterHeight);  // callee at 0x11b8fb0

    bool IsValidTri(const NiPoint3&, const BSNavmesh&, std::uint16_t, const NiPoint3&) const override;  // 01

    float waterHeight;  // 10
};
static_assert(sizeof(FindTriangleForLocationWaterFilter) == 0x18, "FindTriangleForLocationWaterFilter size");

struct BSNavmeshInfo;
struct BSNavmeshInfoArray;
class BSPathingCell;

class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0

    bool Function11b70d0(const FindTriangleForLocationFilter& a_triangleFilter);  // callee at 0x11b70d0
    bool GetTrianglePoint11b6fc0(NavMeshTrianglePoint& a_out) const;      // callee at 0x11b6fc0

    NiPoint3            location;          // 00
    std::uint32_t       unk0C;             // 0C
    BSNavmeshInfo*      navMeshInfo;       // 10
    BSNavmeshInfoArray* navMeshInfoArray;  // 18
    BSPathingCell*      pathingCell;       // 20
    std::uint16_t       triangle;          // 28
    std::uint8_t        flags;             // 2A
    std::uint8_t        clientData;        // 2B
    std::uint32_t       unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class Pathing
{
public:
    BSPathingLocation Function4d71a0(TESObjectREFR* a_ref);  // callee at 0x4d71a0
};
extern Pathing* g_pathing;

static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
