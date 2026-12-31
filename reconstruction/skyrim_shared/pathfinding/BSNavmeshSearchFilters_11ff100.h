// Source exposure: mixed (the pinned image listing and its run-time type information; the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations and names and one body of the sibling fo4-private, through the included bscore/BSScrapArray.h).
// Code origin: declarations after the merged BSNavmeshSearchMaxCostFilters_4f0960.h, Pathing_4d7ac0.h and BSNavmeshRaycast.h; the body is original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:512 (the filters, by way of the merged header; only declarations were used; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_4_f4_mbstarray.cpp:111 resembles BSNavmesh::GetEdgeExtraInfo (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_a_o2.cpp:114 resembles NavmeshSearchBadNodeFilter::CanCrossEdge (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_4_o2.cpp:496 resembles NavmeshSearchTriangleFlagFilter::CanCrossEdge (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_o2.cpp:634 resembles BSNavmeshSearchFilters::CanCrossEdge (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// BSNavmeshSearchFilters, INavmeshSearchFilterSet: EXE_RTTI STANDIN
// CanCrossEdge, NavmeshSearchTraversalData, BSPathingAvoidNodeArray, GetCostForPoint, CanActorOpenClosedDoorsOnNavmeshTriangle, BSNavmeshInfo, BSFastNavmeshTriHandle, BSFastNavmeshEdgeHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshSearchHighLevelSolutionFilter, rHighLevelSolution, BSNavmeshArrayLock, Navmeshes, LockMeshes, NavmeshSearchLedgeFilter, NavmeshSearchDistFromCenterFilter, rCenter, fSqrRadius, NavmeshSearchDoorFilter, spActorLockData, bCanOpenDoors, IgnoreLocks, NavmeshSearchBadNodeFilter, rBadNodes, fBadNodeCostMultiplier: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshFlagCosts, uiFlag, fHasFlagCost, fDoesntHaveFlagCost, fChangedFlagCost, BSNavmeshFlagFilters, FlagCostsA, uiMustHaveFlags, uiCantHaveFlags, NavmeshSearchTriangleFlagFilter, FlagFilters, NavmeshSearchAvoidNodeFilter, spAvoidNodes, NavmeshSearchEdgeLengthFilter, fMaxEdgeLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HighLevelSolutionFilter, LedgeFilter, DistFromCenterFilter, DoorFilter, BadNodeFilter, TriangleFlagsFilter, AvoidNodeFilter, EdgeLengthFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FromNodeCenter, ToNodeCenter, hFromTriAndEdge, hToTri, pFromTriangle, pToTriangle, fCostUpToFromNode, pNavMesh, usTriangle, iEdge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSNavmeshSearch_11ffbc0.h
// BSNavmesh, BSNavmeshVertex, BSNavmeshTriangle, BSNavmeshEdgeExtraInfo, BSNavmeshTriangleEdgePortal, EDGE_EXTRA_INFO_TYPE, location, vertices, triangles, extraEdgeInfo, type, portal, otherMeshID, edgeIndex: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kLedgeUp, kLedgeDown: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged BSNavmeshRaycast.h
// BSNavmeshTriangle::flags: GUESS(low)
// kPortal, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLockData: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view
// GetEdgeExtraInfo, Function11deea0, IsSameEdge, FindMesh, kNotFound, Allows, HasDoor, a_data, a_inOutCost: GUESS(low)
// Adapted bodies: BSTArrayBase::size, BSTArray::data, BSScrapArray::data and BSTSmallArray::operator[], run from bscore/BSScrapArray.h, which follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT); BSNavmesh::GetEdgeExtraInfo as in skyrim_shared/pathfinding/BSNavmeshRaycast.h (MIT)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray.h"

class BSNavmeshInfo;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct BSNavmeshVertex
{
    NiPoint3 location;  // 00
};

struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];   // 00
    std::uint16_t triangles[3];  // 06
    std::uint32_t flags;         // 0C

    // Whether a door stands on the triangle.
    bool HasDoor() const { return (flags >> 12) & 1; }
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// What kind of passage an edge with extra information is.
enum class EDGE_EXTRA_INFO_TYPE : std::int32_t
{
    kPortal = 0,
    kLedgeUp = 1,
    kLedgeDown = 2
};

struct BSNavmeshTriangleEdgePortal
{
    std::uint32_t otherMeshID;  // 00
    std::uint16_t triangle;     // 04
    std::int8_t   edgeIndex;    // 06
};

struct BSNavmeshEdgeExtraInfo
{
    EDGE_EXTRA_INFO_TYPE        type;    // 00
    BSNavmeshTriangleEdgePortal portal;  // 04
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "BSNavmeshEdgeExtraInfo size");

// A navmesh. Partial view: the reference count, the corners, the triangles and the extra information of edges.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00

    // The entry of the navmesh in the map of all navmeshes.
    BSNavmeshInfo* Function11deea0() const;  // callee at 0x11deea0

    // The extra information of an edge, or null when it has none.
    const BSNavmeshEdgeExtraInfo* GetEdgeExtraInfo(std::uint16_t a_triangle, std::int32_t a_edge) const
    {
        const BSNavmeshEdgeExtraInfo* info = nullptr;
        if (a_edge >= 0 && a_edge <= 2) {
            if (triangles.data()[a_triangle].flags & (1 << a_edge)) {
                const std::uint32_t index = triangles.data()[a_triangle].triangles[a_edge];
                if (index < extraEdgeInfo.size()) {
                    info = &extraEdgeInfo.data()[index];
                }
            }
        }
        return info;
    }

    BSTArray<BSNavmeshVertex>        vertices;       // 10
    BSTArray<BSNavmeshTriangle>      triangles;      // 28
    BSTArray<BSNavmeshEdgeExtraInfo> extraEdgeInfo;  // 40
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "triangles offset");
static_assert(offsetof(BSNavmesh, extraEdgeInfo) == 0x40, "extraEdgeInfo offset");

struct BSFastNavmeshTriHandle
{
    BSNavmesh*    pNavMesh;    // 00
    std::uint16_t usTriangle;  // 08

    bool operator==(const BSFastNavmeshTriHandle& a_rhs) const { return pNavMesh == a_rhs.pNavMesh && usTriangle == a_rhs.usTriangle; }
};

struct BSFastNavmeshEdgeHandle
{
    BSFastNavmeshTriHandle Triangle;  // 00
    std::int32_t           iEdge;     // 10
};

// Whether two handles name the same edge.
inline bool IsSameEdge(const BSFastNavmeshEdgeHandle& a_left, const BSFastNavmeshEdgeHandle& a_right)
{
    return a_left.Triangle == a_right.Triangle && a_left.iEdge == a_right.iEdge;
}

struct NavmeshSearchTraversalData
{
    NiPoint3                 FromNodeCenter;     // 00
    NiPoint3                 ToNodeCenter;       // 0C
    BSFastNavmeshEdgeHandle  hFromTriAndEdge;    // 18
    BSFastNavmeshTriHandle   hToTri;             // 30
    const BSNavmeshTriangle* pFromTriangle;      // 40
    const BSNavmeshTriangle* pToTriangle;        // 48
    float                    fCostUpToFromNode;  // 50
};
static_assert(offsetof(NavmeshSearchTraversalData, pToTriangle) == 0x48, "pToTriangle offset");

// What the mover knows about locks on its way. Partial view.
class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingLockData();  // 00
};

// The merged unit of the function takes its own view of the navmesh.
bool CanActorOpenClosedDoorsOnNavmeshTriangle(BSNavmesh& a_navmesh, std::uint16_t a_triangle,
    const BSTSmartPointer<BSPathingLockData>& a_lockData, float& a_cost);  // callee at 0x11b8e30

// The places a path should keep away from.
class BSPathingAvoidNodeArray
{
public:
    // What all the places together cost at a point.
    float GetCostForPoint(const NiPoint3& a_point) const;  // callee at 0x11fe8a0
};

struct INavmeshSearchFilterSet
{
    virtual ~INavmeshSearchFilterSet();                                                          // 00
    virtual bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) = 0;  // 01
};

// Keeps meshes loaded while a search runs.
struct BSNavmeshArrayLock
{
    BSTSmallArray<BSTSmartPointer<BSNavmesh>, 32> Navmeshes;  // 00
};

// What FindMesh gives for a mesh that is not there.
constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// The place of a mesh in a known way, or kNotFound.
inline std::uint32_t FindMesh(const BSScrapArray<const BSNavmeshInfo*>& a_way, const BSNavmeshInfo* a_info)
{
    std::uint32_t index = kNotFound;
    for (std::uint32_t i = 0; i < a_way.size() && index == kNotFound; ++i) {
        if (a_way.data()[i] == a_info) {
            index = i;
        }
    }
    return index;
}

// Allows only the meshes of a known way.
struct NavmeshSearchHighLevelSolutionFilter
{
    // A step inside one mesh is allowed; one into another mesh only when that mesh belongs to the way.
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data) const
    {
        if (a_data.hFromTriAndEdge.Triangle.pNavMesh == a_data.hToTri.pNavMesh) {
            return true;
        }
        const BSNavmeshInfo* const info = a_data.hToTri.pNavMesh->Function11deea0();
        return FindMesh(rHighLevelSolution, info) != kNotFound;
    }

    const BSScrapArray<const BSNavmeshInfo*>& rHighLevelSolution;  // 000
    BSNavmeshArrayLock                        LockMeshes;          // 008
};

// Has no members; it only stands for a rule.
struct NavmeshSearchLedgeFilter
{
    // A step over a ledge that leads up is refused.
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data) const
    {
        const BSNavmeshEdgeExtraInfo* const info = a_data.hFromTriAndEdge.Triangle.pNavMesh->GetEdgeExtraInfo(
            a_data.hFromTriAndEdge.Triangle.usTriangle, a_data.hFromTriAndEdge.iEdge);
        return !info || info->type == EDGE_EXTRA_INFO_TYPE::kPortal || info->type == EDGE_EXTRA_INFO_TYPE::kLedgeDown;
    }
};

// Keeps the way inside a circle.
struct NavmeshSearchDistFromCenterFilter
{
    // A radius of zero or less allows everything.
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data) const
    {
        if (fSqrRadius > 0.0f) {
            const float x = a_data.ToNodeCenter.x - rCenter.x;
            const float y = a_data.ToNodeCenter.y - rCenter.y;
            const float z = a_data.ToNodeCenter.z - rCenter.z;
            return fSqrRadius >= x * x + y * y + z * z;
        }
        return true;
    }

    const NiPoint3& rCenter;     // 00
    float           fSqrRadius;  // 08
};

// Stops at doors that the mover cannot open.
struct NavmeshSearchDoorFilter
{
    // Whether the door on the triangle, if there is one, lets the mover through.
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) const
    {
        if (a_data.pToTriangle->HasDoor()) {
            if (!bCanOpenDoors) {
                return false;
            }
            return CanActorOpenClosedDoorsOnNavmeshTriangle(*a_data.hToTri.pNavMesh, a_data.hToTri.usTriangle, spActorLockData, a_inOutCost);
        }
        return true;
    }

    BSTSmartPointer<BSPathingLockData> spActorLockData;  // 00
    bool                               bCanOpenDoors;    // 08
    bool                               IgnoreLocks;      // 09
};

// Makes known bad edges cost more.
struct NavmeshSearchBadNodeFilter
{
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) const
    {
        const std::uint32_t count = rBadNodes.size();
        bool                found = false;
        for (std::uint32_t i = 0; i < count && !found; ++i) {
            if (IsSameEdge(rBadNodes.data()[i], a_data.hFromTriAndEdge)) {
                found = true;
                a_inOutCost *= fBadNodeCostMultiplier;
            }
        }
        return true;
    }

    const BSScrapArray<BSFastNavmeshEdgeHandle>& rBadNodes;               // 00
    float                                        fBadNodeCostMultiplier;  // 08
};

// What it costs to enter a triangle that has a flag or lacks it.
struct BSNavmeshFlagCosts
{
    std::uint32_t uiFlag;               // 00
    float         fHasFlagCost;         // 04
    float         fDoesntHaveFlagCost;  // 08
    float         fChangedFlagCost;     // 0C
};

struct BSNavmeshFlagFilters
{
    // Whether a triangle with these flags has none of the forbidden ones and all of the required ones.
    bool Allows(std::uint32_t a_flags) const { return !(uiCantHaveFlags & a_flags) && (uiMustHaveFlags & a_flags) == uiMustHaveFlags; }

    // Refuses a triangle by its flags, and prices it by them and by how they differ from those of the triangle before.
    bool CanCrossEdge(std::uint32_t a_fromFlags, std::uint32_t a_toFlags, float& a_inOutCost) const
    {
        if (!Allows(a_toFlags)) {
            return false;
        }
        const std::uint32_t changed = a_fromFlags ^ a_toFlags;
        for (std::uint32_t i = 0; i < FlagCostsA.size(); ++i) {
            const BSNavmeshFlagCosts& costs = FlagCostsA[i];
            const std::uint32_t       flag = costs.uiFlag;
            if (changed & flag) {
                a_inOutCost *= costs.fChangedFlagCost;
            }
            if (a_toFlags & flag) {
                a_inOutCost *= costs.fHasFlagCost;
            } else {
                a_inOutCost *= costs.fDoesntHaveFlagCost;
            }
        }
        return true;
    }

    BSTSmallArray<BSNavmeshFlagCosts, 4> FlagCostsA;       // 00
    std::uint32_t                        uiMustHaveFlags;  // 50
    std::uint32_t                        uiCantHaveFlags;  // 54
};
static_assert(sizeof(BSNavmeshFlagFilters) == 0x58, "BSNavmeshFlagFilters size");

// Refuses and prices triangles by their flags.
struct NavmeshSearchTriangleFlagFilter
{
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) const
    {
        return FlagFilters.CanCrossEdge(a_data.pFromTriangle->flags, a_data.pToTriangle->flags, a_inOutCost);
    }

    BSNavmeshFlagFilters FlagFilters;  // 00
};

// Makes places to avoid cost more.
struct NavmeshSearchAvoidNodeFilter
{
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) const
    {
        if (spAvoidNodes) {
            a_inOutCost *= spAvoidNodes->GetCostForPoint(a_data.ToNodeCenter) + 1.0f;
        }
        return true;
    }

    BSPathingAvoidNodeArray* spAvoidNodes;  // 00; a counted pointer
};

// Lowers the cost of a step by up to one half, the more the longer the edge is.
struct NavmeshSearchEdgeLengthFilter
{
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) const
    {
        const BSNavmesh&       mesh = *a_data.hFromTriAndEdge.Triangle.pNavMesh;
        const std::uint32_t    edge = a_data.hFromTriAndEdge.iEdge;
        const std::uint32_t    next = (a_data.hFromTriAndEdge.iEdge + 1) % 3;
        const BSNavmeshVertex& first = mesh.vertices.data()[a_data.pFromTriangle->vertices[edge]];
        const BSNavmeshVertex& second = mesh.vertices.data()[a_data.pFromTriangle->vertices[next]];
        const float            x = first.location.x - second.location.x;
        const float            y = first.location.y - second.location.y;
        float                  shortness = 1.0f - std::sqrt(x * x + y * y) / fMaxEdgeLength;
        if (shortness < 0.0f) {
            shortness = 0.0f;
        }
        if (shortness > 1.0f) {
            shortness = 1.0f;
        }
        a_inOutCost *= (shortness + 1.0f) * 0.5f;
        return true;
    }

    float fMaxEdgeLength;  // 00
};

// The filters every search uses.
struct BSNavmeshSearchFilters : INavmeshSearchFilterSet
{
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) override;  // 01; compared: 0x11ff100

    NavmeshSearchHighLevelSolutionFilter HighLevelSolutionFilter;  // 008
    NavmeshSearchLedgeFilter             LedgeFilter;              // 120
    NavmeshSearchDistFromCenterFilter    DistFromCenterFilter;     // 128
    NavmeshSearchDoorFilter              DoorFilter;               // 138
    NavmeshSearchBadNodeFilter           BadNodeFilter;            // 148
    NavmeshSearchTriangleFlagFilter      TriangleFlagsFilter;      // 158
    NavmeshSearchAvoidNodeFilter         AvoidNodeFilter;          // 1B0
    NavmeshSearchEdgeLengthFilter        EdgeLengthFilter;         // 1B8
};
static_assert(offsetof(BSNavmeshSearchFilters, DoorFilter) == 0x138, "DoorFilter offset");
static_assert(offsetof(BSNavmeshSearchFilters, TriangleFlagsFilter) == 0x158, "TriangleFlagsFilter offset");
static_assert(offsetof(BSNavmeshSearchFilters, AvoidNodeFilter) == 0x1B0, "AvoidNodeFilter offset");
static_assert(sizeof(BSNavmeshSearchFilters) == 0x1C0, "BSNavmeshSearchFilters size");
