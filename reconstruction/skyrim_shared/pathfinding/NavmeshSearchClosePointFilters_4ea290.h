// Source exposure: mixed (the pinned image listing; community declarations; the Fallout 4 sibling; merged headers).
// Code origin: adapted: drafted from the pinned image listing, then given the names and the division of the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NavmeshSearchClosePointFilters::CanCrossEdge and the CanCrossEdge of its four filters, treated as adapted: the sibling file has the same chain and tests (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_4_o2.cpp:544
// NavmeshSearchClosePointFilters, NavmeshSearchHighLevelSolutionFilter, NavmeshSearchTriangleFlagFilter, NavmeshSearchLedgeFilter, NavmeshSearchDoorFilter, CanCrossEdge, HighLevelSolutionFilter, TriangleFlagsFilter, LedgeFilter, DoorFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshSearchTraversalData, FromNodeCenter, ToNodeCenter, hFromTriAndEdge, hToTri, pFromTriangle, pToTriangle, BSNavmeshFlagFilters, BSNavmeshFlagFilters::CanTraverse: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFastNavmeshTriHandle, BSFastNavmeshEdgeHandle, BSFastNavmeshTriHandle::triangle, mesh, iEdgeIndex, rHighLevelSolution, LockMeshes, spActorLockData, bCanOpenDoors, FlagCostsA, uiMustHaveFlags, uiCantHaveFlags, BSNavmeshFlagCosts, uiFlag, fHasFlagCost, fDoesntHaveFlagCost, fChangedFlagCost: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/pathfinding/BSPathing_11ba150.h
// BSPathingLockData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); only named here
// BSNavmesh, BSNavmesh::triangles, BSNavmesh::extraEdgeInfo, BSNavmeshTriangle, vertices, BSNavmeshTriangle::triangles, triangleFlags, BSNavmeshEdgeExtraInfo, type, EDGE_EXTRA_INFO_TYPE, kInvalid, kPortal, kLedgeUp, kLedgeDown, BSNavmeshInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// CanActorOpenClosedDoorsOnNavmeshTriangle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/pathfinding/FreeFunction_11b8e30.h, which names the mesh type for itself
// BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// BSNavmesh::Function11deea0, IsDoor, Meets, edge, a_edgeHandle, a_data, a_cost, a_fromFlags, a_toFlags, a_navmesh, a_triangle, a_lockData, unk04, unk00: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_4_o2.cpp:720 resembles BSNavmeshFlagFilters::CanTraverse (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141130000_2_f4_mnipoint3copy-nipoint3ops.cpp:588 resembles BSNavmeshTriangle::IsDoor (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// BSNavmesh::GetEdgeExtraInfo: GUESS(low); the name in the merged BSNavmeshRaycast.h, which takes the triangle and the edge apart
// BSNavmeshTriangle::triangleFlags: one packed word over the two flag halves of the community layout, as in the merged BSNavmesh_11df5a0.h
// The matched unit of 0x11deea0 returns void*; this caller compares the result with the elements of a list of BSNavmeshInfo pointers.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer.h"

class BSNavmesh;
class BSNavmeshInfo;
class BSPathingLockData;

// A triangle of a mesh.
struct BSFastNavmeshTriHandle
{
    BSNavmesh*    mesh;      // 00
    std::uint16_t triangle;  // 08
};

// One edge of a triangle of a mesh.
struct BSFastNavmeshEdgeHandle : BSFastNavmeshTriHandle
{
    std::int32_t iEdgeIndex;  // 10
};

// What lies behind an edge that leads out of the plain mesh.
enum class EDGE_EXTRA_INFO_TYPE : std::int32_t
{
    kInvalid = -1,
    kPortal = 0,
    kLedgeUp = 1,
    kLedgeDown = 2
};

struct BSNavmeshEdgeExtraInfo
{
    EDGE_EXTRA_INFO_TYPE type;       // 00
    std::uint8_t         unk04[0x8];  // 04
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "BSNavmeshEdgeExtraInfo size");

struct BSNavmeshTriangle
{
    // Whether a door stands on the triangle.
    bool IsDoor() const { return (triangleFlags >> 12) & 1; }

    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};

// A navigation mesh. Partial view.
class BSNavmesh
{
public:
    BSNavmeshInfo* Function11deea0() const;  // callee at 0x11deea0; its navmesh info

    // The extra data behind an edge of a triangle, or null for a plain edge.
    const BSNavmeshEdgeExtraInfo* GetEdgeExtraInfo(const BSFastNavmeshEdgeHandle& a_edgeHandle) const
    {
        const std::int32_t  edge = a_edgeHandle.iEdgeIndex;
        const std::uint16_t triangle = a_edgeHandle.triangle;
        if (static_cast<std::uint32_t>(edge) <= 2 && (triangles.QItems()[triangle].triangleFlags & (1 << edge))) {
            const std::uint32_t index = triangles.QItems()[triangle].triangles[edge];
            if (index < extraEdgeInfo.QSize()) {
                return &extraEdgeInfo.QItems()[index];
            }
        }
        return nullptr;
    }

    std::uint8_t                                            unk00[0x28];    // 00
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator>      triangles;      // 28
    BSTArray<BSNavmeshEdgeExtraInfo, BSTArrayHeapAllocator> extraEdgeInfo;  // 40
};
static_assert(offsetof(BSNavmesh, extraEdgeInfo) == 0x40, "BSNavmesh::extraEdgeInfo offset");

// One step of a search, from a triangle across an edge to the next one.
struct NavmeshSearchTraversalData
{
    float                   FromNodeCenter[3];  // 00
    float                   ToNodeCenter[3];    // 0C
    BSFastNavmeshEdgeHandle hFromTriAndEdge;    // 18
    BSFastNavmeshTriHandle  hToTri;             // 30
    BSNavmeshTriangle*      pFromTriangle;      // 40
    BSNavmeshTriangle*      pToTriangle;        // 48
};
static_assert(offsetof(NavmeshSearchTraversalData, hToTri) == 0x30, "NavmeshSearchTraversalData::hToTri offset");
static_assert(offsetof(NavmeshSearchTraversalData, pToTriangle) == 0x48, "NavmeshSearchTraversalData::pToTriangle offset");

bool CanActorOpenClosedDoorsOnNavmeshTriangle(BSNavmesh& a_navmesh, std::uint16_t a_triangle,
    const BSTSmartPointer<BSPathingLockData>& a_lockData, float& a_cost);  // callee at 0x11b8e30

// Keeps a search on the meshes of a path found on a higher level.
struct NavmeshSearchHighLevelSolutionFilter
{
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_cost) const
    {
        if (a_data.hFromTriAndEdge.mesh != a_data.hToTri.mesh) {
            return rHighLevelSolution.Find(a_data.hToTri.mesh->Function11deea0()) != BSTArrayBase::kNoIndex;
        }
        return true;
    }

    const BSTArray<const BSNavmeshInfo*, BSScrapArrayAllocator>& rHighLevelSolution;  // 000
    std::uint8_t                                                 LockMeshes[0x110];   // 008; not used here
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
    // Whether a triangle has every flag that is asked for and none that is ruled out.
    bool Meets(std::uint32_t a_toFlags) const
    {
        return !(a_toFlags & uiCantHaveFlags) && (a_toFlags & uiMustHaveFlags) == uiMustHaveFlags;
    }

    // Whether the next triangle is allowed; the cost takes the factors of its flags.
    bool CanTraverse(std::uint32_t a_fromFlags, std::uint32_t a_toFlags, float& a_cost) const
    {
        if (!Meets(a_toFlags)) {
            return false;
        }
        const std::uint32_t changed = a_fromFlags ^ a_toFlags;
        for (std::uint32_t i = 0; i < FlagCostsA.QSize(); ++i) {
            const BSNavmeshFlagCosts& costs = FlagCostsA.QItems()[i];
            const std::uint32_t       flag = costs.uiFlag;
            if (changed & flag) {
                a_cost *= costs.fChangedFlagCost;
            }
            if (a_toFlags & flag) {
                a_cost *= costs.fHasFlagCost;
            } else {
                a_cost *= costs.fDoesntHaveFlagCost;
            }
        }
        return true;
    }

    BSTArray<BSNavmeshFlagCosts, BSTSmallArrayHeapAllocator<64>> FlagCostsA;       // 00
    std::uint32_t                                                uiMustHaveFlags;  // 50
    std::uint32_t                                                uiCantHaveFlags;  // 54
};
static_assert(sizeof(BSNavmeshFlagFilters) == 0x58, "BSNavmeshFlagFilters size");

struct NavmeshSearchTriangleFlagFilter
{
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_cost) const
    {
        return FlagFilters.CanTraverse(a_data.pFromTriangle->triangleFlags, a_data.pToTriangle->triangleFlags, a_cost);
    }

    BSNavmeshFlagFilters FlagFilters;  // 00
};

// Has no members. Ledges can be dropped down, not climbed.
struct NavmeshSearchLedgeFilter
{
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data) const
    {
        const BSNavmeshEdgeExtraInfo* const info = a_data.hFromTriAndEdge.mesh->GetEdgeExtraInfo(a_data.hFromTriAndEdge);
        return !info || info->type == EDGE_EXTRA_INFO_TYPE::kPortal || info->type == EDGE_EXTRA_INFO_TYPE::kLedgeDown;
    }
};

struct NavmeshSearchDoorFilter
{
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_cost) const
    {
        return !a_data.pToTriangle->IsDoor()
            || (bCanOpenDoors
                && CanActorOpenClosedDoorsOnNavmeshTriangle(*a_data.hToTri.mesh, a_data.hToTri.triangle, spActorLockData, a_cost));
    }

    BSTSmartPointer<BSPathingLockData> spActorLockData;  // 00
    bool                               bCanOpenDoors;    // 08
};

// The filters of a search for a close point.
struct NavmeshSearchClosePointFilters
{
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_cost) const;  // compared: 0x4ea290

    NavmeshSearchHighLevelSolutionFilter HighLevelSolutionFilter;  // 000
    NavmeshSearchTriangleFlagFilter      TriangleFlagsFilter;      // 118
    NavmeshSearchLedgeFilter             LedgeFilter;              // 170
    NavmeshSearchDoorFilter              DoorFilter;               // 178
};
static_assert(offsetof(NavmeshSearchClosePointFilters, TriangleFlagsFilter) == 0x118, "TriangleFlagsFilter offset");
static_assert(offsetof(NavmeshSearchClosePointFilters, DoorFilter) == 0x178, "DoorFilter offset");
