// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information; the sources of the included header).
// Code origin: declarations follow the cited sibling and community headers; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f2.cpp:77 (NavMeshSearchHide::IsGoalNode and the classes before it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:497 (members of NavMeshSearchHide; CC0-1.0)
// Adapted bodies: XYLength, from the member of that name in f4blk_140780000_a_f2.cpp:25
// NavMeshSearchHide, BSNavmeshSearch, AStarSearch, BSNavmesh: EXE_RTTI
// AStarNode, NodeData, BSFastNavmeshTriHandle, pNavMesh, usTriangle, BSFastNavmeshTriLocation, Location, BSFastNavmeshEdgeHandle, IsGoalNode, apNode, XYLength, BSPathingAvoidNodeArray, GetCostForPoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// rCurrentHideRequest, StartNode, rBadNodes, rHighLevelSolution, AvoidNodeCenter, fDistanceUpperBound, ThreatLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the constructor at 0x4ede20 sets the same places
// fCost, fHeuristic: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshVertex, BSNavmeshVertex::location, BSNavmeshTriangle, vertices, triangles, BSNavmeshInfo, the cover flags and their positions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingRequestHide, avoidNodeArray: CRASHLOGGER_PDB(59818@2026.10.24)
// hideDistance: GUESS(low); as in the merged unmapped/support/PathingRequestHide_4f7a10.h
// BSScrapArray, BSTSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// flags, kEdge0CoverShift, kEdge1CoverShift, kCoverValueMask, kUsefulCover, HasUsefulCover, GetEdge0Cover, GetEdge1Cover, a_connections, a_index, a_vector, unk<offset>: GUESS(low)
// BSNavmeshMath, Get2DBaryCentricCoord, NiPoint3: from skyrim_shared/pathfinding/BSNavmeshMath_11f89b0.h, labelled there
// Open R1 work: other units declare NavMeshSearchHide, BSNavmeshSearch, BSNavmesh, BSNavmeshTriangle, PathingRequestHide and BSPathingAvoidNodeArray too, with other bodies.
// NavMeshSearchHide_4ede20.h and NavMeshSearchHide_4ee790.h keep the members read here untyped; this declaration has the same size and the same places, so those two can move onto it.
// GetNodeConnections: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// refCount, NavmeshArray, capacity, data, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <math.h>

#include "skyrim_shared/pathfinding/BSNavmeshMath_11f89b0.h"

class BSNavmeshInfo;

template <class T>
class BSScrapArray;

template <class T, std::uint32_t N>
class BSTSmallArray;

// An engine array with typed elements.
template <class T>
struct NavmeshArray
{
    const T& operator[](std::uint32_t a_index) const { return data[a_index]; }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

struct BSNavmeshVertex
{
    NiPoint3 location;  // 0
};

// A triangle of a mesh. Edge 0 runs from corner 0 to corner 1, edge 1 from corner 1 to corner 2.
struct BSNavmeshTriangle
{
    // Each of the two edges has four bits for the height of its cover, a quarter to full, and two for its sides.
    static constexpr std::uint32_t kEdge0CoverShift = 16;
    static constexpr std::uint32_t kEdge1CoverShift = 22;
    static constexpr std::uint32_t kCoverValueMask = 0xF;
    // All cover flags of both edges except the lowest height, a quarter.
    static constexpr std::uint32_t kUsefulCover = (0x3E << kEdge0CoverShift) | (0x3E << kEdge1CoverShift);

    bool         HasUsefulCover() const { return (flags & kUsefulCover) > 0; }
    std::uint8_t GetEdge0Cover() const { return (flags >> kEdge0CoverShift) & kCoverValueMask; }
    std::uint8_t GetEdge1Cover() const { return (flags >> kEdge1CoverShift) & kCoverValueMask; }

    std::uint16_t vertices[3];   // 00
    std::uint16_t triangles[3];  // 06
    std::uint32_t flags;         // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// A mesh of the places where actors can walk. Partial view: what follows the triangles is left out.
class BSNavmesh
{
public:
    virtual ~BSNavmesh();  // 00

    std::uint32_t                   refCount;   // 08
    std::uint32_t                   unk0C;      // 0C
    NavmeshArray<BSNavmeshVertex>   vertices;   // 10
    NavmeshArray<BSNavmeshTriangle> triangles;  // 28
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");

// Places a path should stay away from.
class BSPathingAvoidNodeArray
{
public:
    float GetCostForPoint(const NiPoint3& a_point) const;  // callee at 0x11fe8a0
};

// A request for a path to a place that is hidden from a threat.
class PathingRequestHide
{
public:
    virtual ~PathingRequestHide();  // 00

    std::uint64_t            unk008[18];      // 008
    BSPathingAvoidNodeArray* avoidNodeArray;  // 098
    std::uint64_t            unk0A0[18];      // 0A0
    float                    hideDistance;    // 130
    std::uint32_t            unk134;          // 134
};
static_assert(offsetof(PathingRequestHide, avoidNodeArray) == 0x98, "PathingRequestHide::avoidNodeArray offset");
static_assert(offsetof(PathingRequestHide, hideDistance) == 0x130, "PathingRequestHide::hideDistance offset");
static_assert(sizeof(PathingRequestHide) == 0x138, "PathingRequestHide size");

struct BSFastNavmeshTriHandle
{
    BSNavmesh*    pNavMesh;    // 00
    std::uint16_t usTriangle;  // 08
};

// A triangle of a mesh and the point it stands for.
struct BSFastNavmeshTriLocation : BSFastNavmeshTriHandle
{
    NiPoint3 Location;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

struct BSFastNavmeshEdgeHandle;

// Partial view: the links to other nodes are left out.
template <class Node, class Link>
struct AStarNode
{
    float fCost;       // 00
    float fHeuristic;  // 04
    Node  NodeData;    // 08
};

template <class Node, class Link, std::uint32_t N>
class AStarSearch
{
public:
    using NodeType = AStarNode<Node, Link>;

    virtual ~AStarSearch();                                                                                   // 00
    virtual bool GetNodeConnections(const NodeType* apNode, BSTSmallArray<NodeType*, N>& a_connections) = 0;  // 01
    virtual bool IsGoalNode(const NodeType* apNode) = 0;                                                      // 02
};

// The search over the triangles of the meshes. Its own members are not used here.
class BSNavmeshSearch : public AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>
{
public:
    std::uint64_t unk008[53];  // 008
};
static_assert(sizeof(BSNavmeshSearch) == 0x1B0, "BSNavmeshSearch size");

// Searches for a place that is hidden from a threat.
class NavMeshSearchHide : public BSNavmeshSearch
{
public:
    bool IsGoalNode(const NodeType* apNode) override;  // 02, compared: 0x4ee290

private:
    PathingRequestHide&                          rCurrentHideRequest;  // 1B0
    BSFastNavmeshTriLocation                     StartNode;            // 1B8
    const BSScrapArray<BSFastNavmeshEdgeHandle>& rBadNodes;            // 1D8
    const BSScrapArray<const BSNavmeshInfo*>&    rHighLevelSolution;   // 1E0
    NiPoint3                                     AvoidNodeCenter;      // 1E8
    float                                        fDistanceUpperBound;  // 1F4
    NiPoint3                                     ThreatLocation;       // 1F8
};
static_assert(sizeof(NavMeshSearchHide) == 0x208, "NavMeshSearchHide size");

// The length of a vector as seen from above.
inline float XYLength(const NiPoint3& a_vector)
{
    return sqrtf(a_vector.x * a_vector.x + a_vector.y * a_vector.y);
}
