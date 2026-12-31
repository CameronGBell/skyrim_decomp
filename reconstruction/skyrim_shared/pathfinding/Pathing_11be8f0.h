// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names and layout; community and sibling names through the merged pathing units and the included headers).
// Code origin: declarations written from the pinned image listing; the path types follow the merged skyrim_shared/pathfinding/BSPathingLocation.h and Pathing_11b9af0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// Pathing, BSPathing: STANDIN EXE_RTTI; partial views, their other members are left out
// BSPathing::CheckLineOfSightFilter, IPathSmootherRayCast, PathSmootherRayCastBuildNodesForLargeZDelta: EXE_RTTI; the last one sits in an unnamed namespace in the image
// BSPathingLocation, BSPathingLocation::GetNavMeshAndTriangle, BSPathingCell, BSNavmeshInfo, BSPathingNode, MovementMessage, BSPathingSolution, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, actionAtNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh, PathingRequest, BSPathingActorAttributes, actorAttributes, radius, height: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3: from gamebryo/nimain/NiPoint3_8fcd50.h; BSTArray, BSTSmallArray, BSScrapArray, BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSScrapArray.h; labelled there
// preferredCostFactor: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// PathRequestSettings, exceedsThreshold, option5, option4, ReadSettings: GUESS(low); as in the merged unit Pathing_11becf0.h
// AddNode, AddNodes: GUESS(low); after the merged unit Pathing_11be0f0.h
// niPointZero: GUESS(low); as in the merged unit BSPathingStart.h
// SmoothedPathBuilder1241500, TriangleTest11c5760, EdgeTest11c5760, WideRayCast120b260: GUESS(low); named after a function that uses them
// Function11be8f0, CastRay, Cast, kNoTriangle, kNoEdge, navMesh, edge, tangent, unk00, unk0C, unk2C, unk44, crossings, from, to, direction, scaledHeight, output, triangleTest, edgeTest, builder, sightFilter, settings, rayCast: GUESS(low)
// fromNavMesh, fromTriangle, toNavMesh, toTriangle, fromPoint, toPoint, nodes, wideRayCast, end, fraction, found, a_from, a_to, a_request, a_sightFilter, a_solution, a_navMesh, a_triangle, a_edge, a_location, a_source, a_navMeshOut, a_triangleOut, a_tangent, a_nodes, a_output, a_direction, a_radius, a_height, a_settings, a_exceedsThreshold, a_rayCast, a_end, a_fraction, a_rhs, a_arg4, a_arg5, a_arg6, a_arg7: GUESS(low)
// BSFastNavmeshEdgeHandle, BSFastNavmeshTriHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshEdgeLocation: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"

class BSNavmeshInfo;
class BSPathingCell;

extern const NiPoint3 niPointZero;  // rva: 0x331c458

// A navigation mesh.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00; the other slots are left out
};
static_assert(sizeof(BSNavmesh) == 0x10, "the part of BSNavmesh used here");

// A triangle of a navmesh.
struct BSFastNavmeshTriHandle
{
    // Names no triangle yet.
    BSFastNavmeshTriHandle() {}
    BSFastNavmeshTriHandle(BSNavmesh* a_navMesh, std::uint16_t a_triangle) : navMesh(a_navMesh), triangle(a_triangle) {}

    // Tells whether both name the same triangle.
    bool operator==(const BSFastNavmeshTriHandle& a_rhs) const { return navMesh == a_rhs.navMesh && triangle == a_rhs.triangle; }

    BSNavmesh*    navMesh;   // 00
    std::uint16_t triangle;  // 08
};
static_assert(sizeof(BSFastNavmeshTriHandle) == 0x10, "BSFastNavmeshTriHandle size");

// An edge of a triangle.
struct BSFastNavmeshEdgeHandle
{
    static constexpr std::int32_t kNoEdge = -1;

    BSFastNavmeshEdgeHandle() {}
    BSFastNavmeshEdgeHandle(BSNavmesh* a_navMesh, std::uint16_t a_triangle, std::int32_t a_edge) : triangle(a_navMesh, a_triangle), edge(a_edge) {}

    BSFastNavmeshTriHandle triangle;  // 00
    std::int32_t           edge;      // 10; kNoEdge for a point inside the triangle
};
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// A point on a triangle or on one of its edges.
struct BSNavmeshEdgeLocation
{
    // Starts at the origin of no triangle.
    BSNavmeshEdgeLocation() : location(0.0f, 0.0f, 0.0f) {}

    // Stands inside a triangle.
    BSNavmeshEdgeLocation(BSNavmesh* a_navMesh, std::uint16_t a_triangle, const NiPoint3& a_location) :
        edge(a_navMesh, a_triangle, BSFastNavmeshEdgeHandle::kNoEdge), location(a_location)
    {}

    BSFastNavmeshEdgeHandle edge;      // 00
    NiPoint3                location;  // 18
};
static_assert(sizeof(BSNavmeshEdgeLocation) == 0x28, "BSNavmeshEdgeLocation size");

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    // Triangle index of a location that is on no triangle.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    BSPathingLocation(const BSNavmeshEdgeLocation& a_source);  // callee at 0x11b6760
    ~BSPathingLocation();                                      // callee at 0x11b6ab0

    // Hands out the navmesh and the triangle of the location; false when it is on none.
    bool GetNavMeshAndTriangle(BSTSmartPointer<BSNavmesh>& a_navMeshOut, std::uint16_t& a_triangleOut) const;  // callee at 0x11b6f20

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>*      navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, triangle) == 0x28, "BSPathingLocation::triangle offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Something an actor does when it reaches a node, such as a jump.
class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();  // 00; the other slots are left out
};

// One step of a path.
class BSPathingNode
{
public:
    ~BSPathingNode();  // callee at 0x1203e30

    BSPathingLocation                location;      // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
    NiPoint3                         tangent;       // 38
    std::uint32_t                    unk44;         // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// The path found for a request; its members are not used here.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    // Appends a step to the path and gives its index.
    std::int32_t AddNode(const BSPathingLocation& a_location, const NiPoint3& a_tangent);  // callee at 0x4f9830

    // Appends copies of all given steps to the path.
    void AddNodes(const BSScrapArray<BSPathingNode>& a_nodes);  // callee at 0x11c1490
};

// Some options of a request.
struct PathRequestSettings
{
    float preferredCostFactor;  // 00
    bool  exceedsThreshold;     // 04; whether the radius of the mover reaches a limit
    bool  option5;              // 05
    bool  option4;              // 06
};
static_assert(sizeof(PathRequestSettings) == 0x8, "PathRequestSettings size");

// The size of the mover.
struct BSPathingActorAttributes
{
    float radius;  // 00
    float height;  // 04
};

// The request of the game's own path search. Partial view.
class PathingRequest
{
public:
    // guess: copies some of the request's options.
    void ReadSettings(PathRequestSettings& a_output) const;  // callee at 0x11cbfd0

    std::uint8_t             unk00[0xC0];      // 00
    BSPathingActorAttributes actorAttributes;  // C0
};
static_assert(offsetof(PathingRequest, actorAttributes) == 0xC0, "PathingRequest::actorAttributes offset");

// The part of the path search that does not depend on the game.
class BSPathing
{
public:
    // Tells which triangles a line of sight may cross.
    struct CheckLineOfSightFilter;
};

// guess: collects the points where a ray crosses edges and turns them into the steps of a path.
class SmoothedPathBuilder1241500
{
public:
    SmoothedPathBuilder1241500(BSScrapArray<BSPathingNode>& a_output, const BSNavmeshEdgeLocation& a_from, const BSNavmeshEdgeLocation& a_to,
        const NiPoint3& a_direction, float a_radius, float a_height);  // callee at 0x1241500

    BSScrapArray<BSNavmeshEdgeLocation> crossings;     // 00
    const BSNavmeshEdgeLocation&        from;          // 20
    const BSNavmeshEdgeLocation&        to;            // 28
    const NiPoint3&                     direction;     // 30
    float                               radius;        // 38
    float                               scaledHeight;  // 3C
    BSScrapArray<BSPathingNode>&        output;        // 40
};
static_assert(sizeof(SmoothedPathBuilder1241500) == 0x48, "SmoothedPathBuilder1241500 size");

// guess: tests whether the straight way between two points of a path is free.
struct IPathSmootherRayCast
{
    virtual ~IPathSmootherRayCast();  // 00; callee at 0x120aa60
    virtual bool CastRay(const BSNavmeshEdgeLocation& a_from, const NiPoint3& a_to, BSNavmeshEdgeLocation& a_end, float& a_fraction) = 0;  // 01
};

// guess: the first test of the ray cast below; it keeps nothing.
struct TriangleTest11c5760
{
};

// guess: the second test of the ray cast below.
struct EdgeTest11c5760
{
    explicit EdgeTest11c5760(bool a_exceedsThreshold) : exceedsThreshold(a_exceedsThreshold) {}

    bool exceedsThreshold;  // 00
};

// The ray cast that makes path steps where the ground rises or falls a lot.
struct PathSmootherRayCastBuildNodesForLargeZDelta : public IPathSmootherRayCast
{
    PathSmootherRayCastBuildNodesForLargeZDelta(const PathRequestSettings& a_settings, BSScrapArray<BSPathingNode>& a_nodes, const BSNavmeshEdgeLocation& a_from,
        const BSNavmeshEdgeLocation& a_to, const NiPoint3& a_direction, float a_radius, float a_height, BSPathing::CheckLineOfSightFilter* a_sightFilter) :
        edgeTest(a_settings.exceedsThreshold), builder(a_nodes, a_from, a_to, a_direction, a_radius, a_height), sightFilter(a_sightFilter)
    {}

    // Releases the crossings. The image also has this body on its own, at 0x11c5460.
    ~PathSmootherRayCastBuildNodesForLargeZDelta() override {}  // 00

    bool CastRay(const BSNavmeshEdgeLocation& a_from, const NiPoint3& a_to, BSNavmeshEdgeLocation& a_end, float& a_fraction) override;  // 01

    TriangleTest11c5760                triangleTest;  // 08
    EdgeTest11c5760                    edgeTest;      // 09
    SmoothedPathBuilder1241500         builder;       // 10
    BSPathing::CheckLineOfSightFilter* sightFilter;   // 58
};
static_assert(offsetof(PathSmootherRayCastBuildNodesForLargeZDelta, builder) == 0x10, "PathSmootherRayCastBuildNodesForLargeZDelta::builder offset");
static_assert(sizeof(PathSmootherRayCastBuildNodesForLargeZDelta) == 0x60, "PathSmootherRayCastBuildNodesForLargeZDelta size");

// guess: casts the way of a mover with a radius: along its middle and along its sides.
class WideRayCast120b260
{
public:
    WideRayCast120b260(const PathRequestSettings& a_settings, IPathSmootherRayCast& a_rayCast, float a_radius) :
        settings(a_settings), rayCast(a_rayCast), radius(a_radius)
    {}

    // guess: false when the way is blocked. The four switches are not understood.
    bool Cast(const BSNavmeshEdgeLocation& a_from, const NiPoint3& a_to, BSNavmeshEdgeLocation& a_end, bool a_arg4, bool a_arg5, bool a_arg6, bool a_arg7,
        float& a_fraction);  // callee at 0x120b260

    PathRequestSettings   settings;  // 00
    IPathSmootherRayCast& rayCast;   // 08
    float                 radius;    // 10
};
static_assert(sizeof(WideRayCast120b260) == 0x18, "WideRayCast120b260 size");

// The path search of the game.
class Pathing : public BSPathing
{
public:
    bool Function11be8f0(const BSPathingLocation& a_from, const BSPathingLocation& a_to, const PathingRequest& a_request, CheckLineOfSightFilter* a_sightFilter,
        BSPathingSolution& a_solution);
};
