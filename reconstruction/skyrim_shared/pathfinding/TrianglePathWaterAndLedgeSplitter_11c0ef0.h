// Source exposure: mixed (the cited sibling source; run-time type information; CrashLogger PDB names; merged units; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TrianglePathWaterAndLedgeSplitter::GetRayValidatorAndNodeGeneratorForSegment and BSFastNavmeshTriHandle::GetTriangle, from the cited sibling file; ISmoothingRayValidator::operator new, ISmoothingRayValidator::operator delete, IPathingNodeGenerator::operator new and IPathingNodeGenerator::operator delete from the merged bsshader/BSWaterShaderProperty_152c280.h; BSNavmeshTriangle::IsWater from the merged FindTriangleForLocationWaterFilter_11b8fe0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142494940.cpp:146
// TrianglePathWaterAndLedgeSplitter, ITrianglePathSplitter, ISmoothingRayValidator, IPathingNodeGenerator, WaterPathRayValidator, GroundPathRayValidator, WaterPathPathingNodeGenerator, GroundPathPathingNodeGenerator, BSNavmesh: EXE_RTTI STANDIN; partial views
// GetRayValidatorAndNodeGeneratorForSegment, TrianglePathSplitLocationAndAction, TrianglePathSegment, StartLocAndAction, EndLocAndAction, Nodes, Links, GetTriangle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFastNavmeshTriHandle, BSFastNavmeshTriLocation, pNavMesh, usTriangle, Location, spAction, BSPathingRequest, BSPathingNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GenerateNodeForArcParameters, rRequest, fActorRadius, ArcParameters, ScrapAllocatedValidators, ScrapAllocatedGenerators, rArcParameters, fActorHeight, PlaneOrigin, PlaneNormal, rOutNodes, fGoalZDelta: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh::vertices, BSNavmesh::triangles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFastNavmeshEdgeHandle: EXE_RTTI STANDIN; declared only
// BSNavmeshVertex, MovementMessage: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSNavmeshTriangle::flags, IsWater, kWaterBit: GUESS(low); as in the merged FindTriangleForLocationWaterFilter_11b8fe0.h
// fMinThresholdAngle, fMinThresholdRadius, fMaxThresholdAngle, fStepAngle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); this function only hands their address on, so their order is not checked here
// NodeArray, Slot01, a_segment, a_outNodes, a_outValidator, a_outGenerator, a_request, a_arcParameters, a_origin, a_normal, a_size, a_heap, a_block, triangle, origin, direction, side, normal, g_unitZ20ced68: GUESS(low)
// NiPoint3, BSScrapArray, BSTArray, BSIntrusiveRefCounted, ScrapHeap, CurrentScrapHeap: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "bscore/ScrapHeapAllocator1d04c0.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

class BSPathingNode;
class BSPathingRequest;
class MovementMessage;
struct BSFastNavmeshEdgeHandle;
struct BSNavmeshVertex;

extern const NiPoint3 g_unitZ20ced68;  // data at 0x20ced68, the upward unit vector

// One triangle of a navmesh.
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

// A shared navigation mesh. Partial view.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00

    BSTArray<BSNavmeshVertex>   vertices;   // 10
    BSTArray<BSNavmeshTriangle> triangles;  // 28
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");

// A triangle of a mesh.
struct BSFastNavmeshTriHandle
{
    // The triangle itself; null for the first triangle of a mesh whose list has no storage.
    const BSNavmeshTriangle* GetTriangle() const { return pNavMesh->triangles.data() + usTriangle; }

    BSNavmesh*    pNavMesh;    // 00
    std::uint16_t usTriangle;  // 08
};

// A triangle of a mesh and a point in it.
struct BSFastNavmeshTriLocation : BSFastNavmeshTriHandle
{
    NiPoint3 Location;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// A place where a path is split and what to do there.
struct TrianglePathSplitLocationAndAction
{
    BSFastNavmeshTriLocation Location;  // 00
    MovementMessage*         spAction;  // 20
};
static_assert(sizeof(TrianglePathSplitLocationAndAction) == 0x28, "TrianglePathSplitLocationAndAction size");

// The part of a triangle path between two splits.
struct TrianglePathSegment
{
    TrianglePathSplitLocationAndAction     StartLocAndAction;  // 00
    TrianglePathSplitLocationAndAction     EndLocAndAction;    // 28
    BSScrapArray<BSFastNavmeshTriLocation> Nodes;              // 50
    BSScrapArray<BSFastNavmeshEdgeHandle>  Links;              // 70
};
static_assert(offsetof(TrianglePathSegment, Nodes) == 0x50, "TrianglePathSegment::Nodes offset");

// How the corners of a path are rounded.
struct GenerateNodeForArcParameters
{
    float fMinThresholdAngle;   // 00
    float fMinThresholdRadius;  // 04
    float fMaxThresholdAngle;   // 08
    float fStepAngle;           // 0C
};

using NodeArray = BSScrapArray<BSPathingNode>;

// Checks the straight lines a path is shortened with.
struct ISmoothingRayValidator
{
    virtual ~ISmoothingRayValidator();  // 00

    // Validators live on a scratch heap.
    static void* operator new(std::size_t a_size, ScrapHeap* a_heap) { return a_heap->Allocate(a_size, alignof(void*)); }
    static void  operator delete(void* a_block, ScrapHeap* a_heap) { a_heap->Deallocate(a_block); }
};

// Writes the nodes of a smoothed path.
struct IPathingNodeGenerator
{
    virtual ~IPathingNodeGenerator();  // 00

    // Generators live on a scratch heap.
    static void* operator new(std::size_t a_size, ScrapHeap* a_heap) { return a_heap->Allocate(a_size, alignof(void*)); }
    static void  operator delete(void* a_block, ScrapHeap* a_heap) { a_heap->Deallocate(a_block); }

    NodeArray& rOutNodes;  // 08
};

// For a way through water.
struct WaterPathRayValidator : public ISmoothingRayValidator
{
    WaterPathRayValidator();  // callee at 0x12414c0
};
static_assert(sizeof(WaterPathRayValidator) == 0x8, "WaterPathRayValidator size");

// For a way over the ground.
struct GroundPathRayValidator : public ISmoothingRayValidator
{
    explicit GroundPathRayValidator(const BSPathingRequest& a_request);  // callee at 0x1241400

    float fGoalZDelta;  // 08
};
static_assert(sizeof(GroundPathRayValidator) == 0x10, "GroundPathRayValidator size");

// Writes nodes that lie in one plane, from the start of a swim to its end.
struct WaterPathPathingNodeGenerator : public IPathingNodeGenerator
{
    WaterPathPathingNodeGenerator(const BSPathingRequest& a_request, const GenerateNodeForArcParameters& a_arcParameters, const NiPoint3& a_origin, const NiPoint3& a_normal,
        NodeArray& a_outNodes);  // callee at 0x1241d30

    const GenerateNodeForArcParameters& rArcParameters;  // 10
    float                               fActorRadius;    // 18
    float                               fActorHeight;    // 1C
    NiPoint3                            PlaneOrigin;     // 20
    NiPoint3                            PlaneNormal;     // 2C
};
static_assert(sizeof(WaterPathPathingNodeGenerator) == 0x38, "WaterPathPathingNodeGenerator size");

// Writes nodes that follow the ground.
struct GroundPathPathingNodeGenerator : public IPathingNodeGenerator
{
    GroundPathPathingNodeGenerator(const BSPathingRequest& a_request, const GenerateNodeForArcParameters& a_arcParameters, NodeArray& a_outNodes);  // callee at 0x1241970

    const GenerateNodeForArcParameters& rArcParameters;  // 10
    float                               fActorRadius;    // 18
    float                               fActorHeight;    // 1C
};
static_assert(sizeof(GroundPathPathingNodeGenerator) == 0x20, "GroundPathPathingNodeGenerator size");

struct ITrianglePathSplitter
{
    virtual ~ITrianglePathSplitter();  // 00
    virtual void Slot01() = 0;         // 01, its signature is not known
    virtual bool GetRayValidatorAndNodeGeneratorForSegment(const TrianglePathSegment& a_segment, NodeArray& a_outNodes, ISmoothingRayValidator*& a_outValidator,
        IPathingNodeGenerator*& a_outGenerator) = 0;  // 02
};

// Splits a triangle path where it crosses water or a ledge.
struct TrianglePathWaterAndLedgeSplitter : public ITrianglePathSplitter
{
    void Slot01() override;  // 01, at 0x11c0a10

    // Makes the validator and the generator for a part of the path and keeps them until the splitter goes.
    bool GetRayValidatorAndNodeGeneratorForSegment(const TrianglePathSegment& a_segment, NodeArray& a_outNodes, ISmoothingRayValidator*& a_outValidator,
        IPathingNodeGenerator*& a_outGenerator) override;  // 02, compared: 0x11c0ef0

    const BSPathingRequest&               rRequest;                  // 08
    float                                 fActorRadius;              // 10
    GenerateNodeForArcParameters          ArcParameters;             // 14
    BSScrapArray<ISmoothingRayValidator*> ScrapAllocatedValidators;  // 28
    BSScrapArray<IPathingNodeGenerator*>  ScrapAllocatedGenerators;  // 48
};
static_assert(offsetof(TrianglePathWaterAndLedgeSplitter, ArcParameters) == 0x14, "TrianglePathWaterAndLedgeSplitter::ArcParameters offset");
static_assert(sizeof(TrianglePathWaterAndLedgeSplitter) == 0x68, "TrianglePathWaterAndLedgeSplitter size");
