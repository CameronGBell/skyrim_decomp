// Source exposure: mixed (CrashLogger PDB names and layout; run-time type information of the image; community and sibling declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the arrays, whose members are expanded here, come from bscore/BSTArray_ce0a20.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file
// BSNavmesh, BSPathingStreamRead, BSPathingCell, BSPathingDoor: EXE_RTTI STANDIN; partial views
// BSNavmesh::vertices, triangles, extraEdgeInfo, doorPortals, closedDoors, coverArray, meshGrid, obstacles, triangleToObstacleMap, unk0F0, parentCell, unk110: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh::QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh::Load, kNavmeshLoadContext, a_stream, version, vertexCount, triangleCount, edgeCount, doorCount: GUESS(low)
// ReadIndices, a_indices, item, count: GUESS(low)
// BSNavmeshVertex, BSNavmeshVertex::location, BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshVertex::BSNavmeshVertex, BSNavmeshVertex::Read, BSNavmeshTriangle::Read, BSNavmeshTriangle::flags: GUESS(low)
// EDGE_EXTRA_INFO_TYPE, kInvalid, kPortal, kLedgeUp, kLedgeDown, kEnableDisablePortal: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangleEdgePortal, otherMeshFormID, triangle, edgeIndex, BSNavmeshEdgeExtraInfo, type, portal, BSNavmeshEdgeExtraInfo::Read: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangleEdgePortal::BSNavmeshTriangleEdgePortal, BSNavmeshEdgeExtraInfo::BSNavmeshEdgeExtraInfo, unk07: GUESS(low)
// BSNavmeshTriangleDoorPortal, door, owningTriangleIndex, BSNavmeshClosedDoorInfo, triangleIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangleDoorPortal::BSNavmeshTriangleDoorPortal, BSNavmeshTriangleDoorPortal::Read, kNoTriangle: GUESS(low)
// BSNavmeshGrid, gridSize, columnSectionLen, rowSectionLen, gridBoundsMin, gridBoundsMax, gridData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshGrid::Read, BSNavmeshGrid::unk24: GUESS(low)
// ReadPathingCell11b8ac0, a_cell: GUESS(low) STANDIN
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::Clear for BSNavmeshTriangleDoorPortal: written here from the pinned image listing; the other array members are in the included header
// AutoMemContext, BSTArray, BSTArrayHeapAllocator, BSTSmartPointer, BSIntrusiveRefCounted: from the included headers, labelled there
// ReadDouble, ReadFloat, ReadInt, ReadInt64, ReadUInt, ReadUShort, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer.h"

// guess: the allocation context that navigation mesh data is counted under.
constexpr std::uint32_t kNavmeshLoadContext = 0x4C;

// The triangle number that stands for no triangle.
constexpr std::uint16_t kNoTriangle = 0xFFFF;

// The stream a stored navigation mesh is read from.
class BSPathingStreamRead
{
public:
    virtual ~BSPathingStreamRead();                    // 00
    virtual bool ReadFloat(float& a_value);            // 01
    virtual bool ReadDouble(double& a_value);          // 02
    virtual bool ReadInt64(std::int64_t& a_value);     // 03
    virtual bool ReadUInt(std::uint32_t& a_value);     // 04
    virtual bool ReadInt(std::int32_t& a_value);       // 05
    virtual bool ReadUShort(std::uint16_t& a_value);   // 06
};

// The space a mesh lies in.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
};

// A door between two navigation meshes.
class BSPathingDoor : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingDoor();  // 00
};

// Reads the kind of a cell and then the cell.
bool ReadPathingCell11b8ac0(BSPathingStreamRead& a_stream, BSTSmartPointer<BSPathingCell>& a_cell);  // callee at 0x11b8ac0

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A corner of the mesh.
struct BSNavmeshVertex
{
    BSNavmeshVertex()
    {
        location.x = 0.0f;
        location.y = 0.0f;
        location.z = 0.0f;
    }

    void Read(BSPathingStreamRead& a_stream);  // callee at 0x124af90

    NiPoint3 location;  // 00
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "BSNavmeshVertex size");

// One triangle of the mesh.
struct BSNavmeshTriangle
{
    void Read(BSPathingStreamRead& a_stream);  // callee at 0x11fe030

    std::uint16_t vertices[3];   // 00
    std::uint16_t triangles[3];  // 06
    std::uint32_t flags;         // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

enum class EDGE_EXTRA_INFO_TYPE : std::int32_t
{
    kInvalid = -1,
    kPortal = 0,
    kLedgeUp = 1,
    kLedgeDown = 2,
    kEnableDisablePortal = 3
};

// The place in another mesh that an edge leads to.
struct BSNavmeshTriangleEdgePortal
{
    BSNavmeshTriangleEdgePortal() : otherMeshFormID(0), triangle(kNoTriangle) {}

    std::uint32_t otherMeshFormID;  // 00
    std::uint16_t triangle;         // 04
    std::int8_t   edgeIndex;        // 06
    std::uint8_t  unk07;            // 07
};
static_assert(sizeof(BSNavmeshTriangleEdgePortal) == 0x8, "BSNavmeshTriangleEdgePortal size");

// What lies behind an edge that has no neighbour in its own mesh.
struct BSNavmeshEdgeExtraInfo
{
    BSNavmeshEdgeExtraInfo() { type = EDGE_EXTRA_INFO_TYPE::kInvalid; }

    void Read(BSPathingStreamRead& a_stream);  // callee at 0x124b020

    EDGE_EXTRA_INFO_TYPE        type;    // 00
    BSNavmeshTriangleEdgePortal portal;  // 04
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "BSNavmeshEdgeExtraInfo size");

// A door that stands on a triangle.
struct BSNavmeshTriangleDoorPortal
{
    BSNavmeshTriangleDoorPortal() : owningTriangleIndex(kNoTriangle) { door.ptr = nullptr; }

    void Read(BSPathingStreamRead& a_stream);  // callee at 0x11ebcb0

    BSTSmartPointer<BSPathingDoor> door;                 // 00
    std::uint16_t                  owningTriangleIndex;  // 08
};
static_assert(sizeof(BSNavmeshTriangleDoorPortal) == 0x10, "BSNavmeshTriangleDoorPortal size");

// A closed door and the triangle it blocks.
struct BSNavmeshClosedDoorInfo
{
    BSTSmartPointer<BSPathingDoor> door;           // 00
    std::uint16_t                  triangleIndex;  // 08
};
static_assert(sizeof(BSNavmeshClosedDoorInfo) == 0x10, "BSNavmeshClosedDoorInfo size");

// The members of the two arrays below that are functions of their own.
template <>
bool BSTArray<BSNavmeshEdgeExtraInfo, BSTArrayHeapAllocator>::SetSize(std::uint32_t a_size);  // noinline: out-of-line callee at 0x4c0e10 in the pinned image, declared only
template <>
void BSTArray<BSNavmeshTriangleDoorPortal, BSTArrayHeapAllocator>::ConstructItems(std::uint32_t a_start, std::uint32_t a_count);  // noinline: out-of-line callee at 0x11e9b70 in the pinned image, declared only
template <>
void BSTArray<BSNavmeshTriangleDoorPortal, BSTArrayHeapAllocator>::DestructItems(std::uint32_t a_start, std::uint32_t a_count);  // noinline: out-of-line callee at 0x11e9bb0 in the pinned image, declared only

// Gives every door back; the storage stays.
template <>
inline void BSTArray<BSNavmeshTriangleDoorPortal, BSTArrayHeapAllocator>::Clear()
{
    if (QItems()) {
        BSNavmeshTriangleDoorPortal* item = QItems();
        const std::uint32_t          count = QSize();
        for (std::uint32_t i = 0; i < count; ++i) {
            item->~BSNavmeshTriangleDoorPortal();
            ++item;
        }
        iSize = 0;
    }
}

// Reads a list of indices after its length.
inline void ReadIndices(BSPathingStreamRead& a_stream, BSTArray<std::uint16_t, BSTArrayHeapAllocator>& a_indices)
{
    std::uint32_t count;
    a_stream.ReadUInt(count);
    a_indices.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_stream.ReadUShort(a_indices[i]);
    }
}

// Sorts the triangles of a mesh into the squares of a grid.
struct BSNavmeshGrid
{
    void Read(BSPathingStreamRead& a_stream);  // callee at 0x11ddaa0

    std::uint32_t                                   gridSize;          // 00
    float                                           columnSectionLen;  // 04
    float                                           rowSectionLen;     // 08
    NiPoint3                                        gridBoundsMin;     // 0C
    NiPoint3                                        gridBoundsMax;     // 18
    std::uint32_t                                   unk24;             // 24
    BSTArray<std::uint16_t, BSTArrayHeapAllocator>* gridData;          // 28
};
static_assert(sizeof(BSNavmeshGrid) == 0x30, "BSNavmeshGrid size");

// A walkable surface made of triangles.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Reads the whole mesh from a stream.
    void Load(BSPathingStreamRead& a_stream);  // compared: 0x11e0480

    BSTArray<BSNavmeshVertex, BSTArrayHeapAllocator>             vertices;               // 010
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator>           triangles;              // 028
    BSTArray<BSNavmeshEdgeExtraInfo, BSTArrayHeapAllocator>      extraEdgeInfo;          // 040
    BSTArray<BSNavmeshTriangleDoorPortal, BSTArrayHeapAllocator> doorPortals;            // 058
    BSTArray<BSNavmeshClosedDoorInfo, BSTArrayHeapAllocator>     closedDoors;            // 070
    BSTArray<std::uint16_t, BSTArrayHeapAllocator>               coverArray;             // 088
    BSNavmeshGrid                                                meshGrid;               // 0A0
    BSTArray<void*, BSTArrayHeapAllocator>                       obstacles;              // 0D0
    void*                                                        triangleToObstacleMap;  // 0E8
    BSTArray<void*, BSTArrayHeapAllocator>                       unk0F0;                 // 0F0
    BSTSmartPointer<BSPathingCell>                               parentCell;             // 108
    void*                                                        unk110;                 // 110
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, coverArray) == 0x88, "BSNavmesh::coverArray offset");
static_assert(offsetof(BSNavmesh, meshGrid) == 0xA0, "BSNavmesh::meshGrid offset");
static_assert(offsetof(BSNavmesh, parentCell) == 0x108, "BSNavmesh::parentCell offset");
static_assert(sizeof(BSNavmesh) == 0x118, "BSNavmesh size");
