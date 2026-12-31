// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; community headers and sibling sources through the included headers; Fallout 4 sibling declarations looked at after drafting, named below).
// Code origin: original reconstruction from the pinned image listing; the class layouts follow the labelled sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_6_f4.cpp:145 declares a RemoveObstacle with other parameters (seen after drafting; nothing was adapted from it; CC0-1.0)
// BSNavmesh, BSNavmeshObstacleData, BSNavmeshObstacleUndoData: EXE_RTTI STANDIN; partial views
// BSNavmeshVertex, BSNavmeshEdgeExtraInfo, BSNavmeshTriangleDoorPortal, BSNavmeshClosedDoorInfo, BSNavmeshCoverEdge: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangle::triangleFlags: CRASHLOGGER_PDB(59818@2026.10.24); one 32-bit word here, two 16-bit halves there
// BSNavmesh::vertices, BSNavmesh::triangles, BSNavmesh::extraEdgeInfo, BSNavmesh::doorPortals, BSNavmesh::closedDoors, BSNavmesh::coverArray, BSNavmesh::obstacles: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh::~BSNavmesh, BSNavmesh::QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh::RemoveObstacleAt, BSNavmesh::EraseUndoData, BSNavmesh::unk0C, BSNavmesh::unkA0, a_index, a_context: GUESS(low)
// BSNavmeshTriangle::ObstacleDepth, kObstacleDepthShift, kObstacleDepthMask: GUESS(low); a three-bit number in the flags
// BSNavmeshObstacleUndoData::State, kApplied, kPending, state, unk14, obstacle, vertexCount, unk24, triangleCount, addedTriangles, coveredTriangles, changedTriangles: GUESS(low)
// ChangedTriangle11e6050, triangle, edgeFlags, unk05, neighbours: STANDIN GUESS(low)
// NavmeshObstacleEditor11e6050, Apply, Restore, TakeBack, itemQueue, pointerQueue, array10, array28, mesh, currentObstacle, undoData, unk58, a_mesh, a_obstacle, a_undoData: STANDIN GUESS(low); the work space whose destructor is matched in unmapped/support/LocalObj11e5ef0_124b240.h, and whose TakeBack is matched in unmapped/support/NavmeshEdit124cc60.h
// AutoMemContext, NiPointer, NiRefObject, BSIntrusiveRefCounted, BSTArray, BSScrapArray: from the included headers, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiPointer_f55f10.h"

class BSNavmesh;
struct BSNavmeshVertex;
struct BSNavmeshEdgeExtraInfo;
struct BSNavmeshTriangleDoorPortal;
struct BSNavmeshClosedDoorInfo;
struct BSNavmeshCoverEdge;

// One triangle of a navigation mesh.
struct BSNavmeshTriangle
{
    static constexpr std::uint32_t kObstacleDepthShift = 13;
    static constexpr std::uint32_t kObstacleDepthMask = 7;

    // guess: how many later obstacle edits build on this triangle.
    std::uint32_t ObstacleDepth() const { return (triangleFlags >> kObstacleDepthShift) & kObstacleDepthMask; }

    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// What an obstacle on the navigation meshes is made from. Only its reference count matters here.
class BSNavmeshObstacleData : public NiRefObject
{
};

// How a triangle looked before an obstacle changed it.
struct ChangedTriangle11e6050
{
    std::uint16_t triangle;       // 00
    bool          edgeFlags[3];   // 02
    std::uint8_t  unk05;          // 05
    std::uint16_t neighbours[3];  // 06
};
static_assert(sizeof(ChangedTriangle11e6050) == 0xC, "ChangedTriangle11e6050 size");

// What it takes to remove one obstacle from a mesh again.
class BSNavmeshObstacleUndoData : public NiRefObject
{
public:
    enum class State : std::uint32_t
    {
        kApplied = 1,  // guess: the obstacle is cut into the mesh
        kPending = 3   // guess: only the added vertices and triangles are left
    };

    State                            state;             // 10
    std::uint32_t                    unk14;             // 14
    NiPointer<BSNavmeshObstacleData> obstacle;          // 18
    std::uint32_t                    vertexCount;       // 20
    std::uint32_t                    unk24;             // 24
    std::uint32_t                    triangleCount;     // 28
    std::uint32_t                    addedTriangles;    // 2C
    BSTArray<std::uint16_t>          coveredTriangles;  // 30
    BSTArray<ChangedTriangle11e6050> changedTriangles;  // 48
};
static_assert(offsetof(BSNavmeshObstacleUndoData, state) == 0x10, "BSNavmeshObstacleUndoData::state offset");
static_assert(offsetof(BSNavmeshObstacleUndoData, obstacle) == 0x18, "BSNavmeshObstacleUndoData::obstacle offset");
static_assert(offsetof(BSNavmeshObstacleUndoData, coveredTriangles) == 0x30, "BSNavmeshObstacleUndoData::coveredTriangles offset");
static_assert(offsetof(BSNavmeshObstacleUndoData, changedTriangles) == 0x48, "BSNavmeshObstacleUndoData::changedTriangles offset");

// Cuts obstacles into a navigation mesh and takes them out again.
class NavmeshObstacleEditor11e6050
{
public:
    NavmeshObstacleEditor11e6050();   // callee at 0x124b080
    ~NavmeshObstacleEditor11e6050();  // callee at 0x124b240

    // Cuts an obstacle into the mesh.
    bool Apply(BSNavmesh* a_mesh, const NiPointer<BSNavmeshObstacleData>& a_obstacle, void* a_context);  // callee at 0x124b440
    // Gives the triangles that an obstacle changed their old links and flags.
    bool Restore(BSNavmesh* a_mesh, BSNavmeshObstacleUndoData* a_undoData, void* a_context);  // callee at 0x124c220
    // Takes the triangles and vertices that an obstacle added out of the mesh.
    bool TakeBack(BSNavmesh* a_mesh, const BSNavmeshObstacleUndoData* a_undoData);  // callee at 0x124cc60

    void*                            itemQueue;        // 00
    void*                            pointerQueue;     // 08
    BSTArray<void*>                  array10;          // 10
    BSTArray<void*>                  array28;          // 28
    BSNavmesh*                       mesh;             // 40
    NiPointer<BSNavmeshObstacleData> currentObstacle;  // 48
    const BSNavmeshObstacleUndoData* undoData;         // 50
    std::uint64_t                    unk58;            // 58
};
static_assert(offsetof(NavmeshObstacleEditor11e6050, mesh) == 0x40, "NavmeshObstacleEditor11e6050::mesh offset");
static_assert(sizeof(NavmeshObstacleEditor11e6050) == 0x60, "NavmeshObstacleEditor11e6050 size");

// A walkable surface made of triangles, up to its obstacles.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Takes one obstacle out of the mesh. When a later one builds on it, all later obstacles are taken out first, and
    // those that were still applied are cut in again.
    bool RemoveObstacleAt(std::uint32_t a_index, void* a_context);  // compared: 0x11e6050

    // Drops one entry of the obstacle list.
    void EraseUndoData(std::uint32_t a_index);  // callee at 0x11e6610

    std::uint32_t                                  unk0C;          // 0C
    BSTArray<BSNavmeshVertex>                      vertices;       // 10
    BSTArray<BSNavmeshTriangle>                    triangles;      // 28
    BSTArray<BSNavmeshEdgeExtraInfo>               extraEdgeInfo;  // 40
    BSTArray<BSNavmeshTriangleDoorPortal>          doorPortals;    // 58
    BSTArray<BSNavmeshClosedDoorInfo>              closedDoors;    // 70
    BSTArray<BSNavmeshCoverEdge>                   coverArray;     // 88
    std::uint64_t                                  unkA0[6];       // A0; the grid, not used here
    BSTArray<NiPointer<BSNavmeshObstacleUndoData>> obstacles;      // D0
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(offsetof(BSNavmesh, obstacles) == 0xD0, "BSNavmesh::obstacles offset");
