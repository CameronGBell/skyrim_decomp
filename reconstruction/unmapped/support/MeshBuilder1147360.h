// Source exposure: mixed (the pinned image listing; through bshavok/BlockList_10ebfc0.h, bshavok/hkContainerHeapAllocator.h and bshavok/hkVector4_1081450.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Vertex1147360, unk00, position, TriangleLinks1147360, Triangle1147360, Triangle1147360::operator new, a_storage, previous, next, vertices, links, plane, index, unk54, unk58, unk60, unk68, ListTriangle1147360, block, TriangleList1147360, Add, GetLast, a_triangle, MeshBuilder1147360, AddTriangle, a_first, a_second, a_third, ComputePlane, a_plane, a_normalize, triangles: GUESS(low)
// BlockList, current: from bshavok/BlockList_10ebfc0.h, labelled there
// hkVector4: from bshavok/hkVector4_1081450.h, labelled there
#pragma once

#include "../../bshavok/BlockList_10ebfc0.h"
#include "../../bshavok/hkVector4_1081450.h"

#include <cstddef>
#include <cstdint>

struct Vertex1147360
{
    std::uint64_t unk00[4];  // 00
    hkVector4     position;  // 20
};

struct Triangle1147360;

// The place of a triangle in the list. A copy of a triangle does not take it over; the list gives the copy a place of its own.
struct TriangleLinks1147360
{
    TriangleLinks1147360() = default;
    // Takes nothing over: the list gives the copy its place.
    TriangleLinks1147360(const TriangleLinks1147360&) {}

    Triangle1147360* previous;  // 00
    Triangle1147360* next;      // 08
};

// One triangle of the mesh with its three corners.
struct Triangle1147360 : TriangleLinks1147360
{
    // Builds a triangle in the storage it is given.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    Vertex1147360*   vertices[3];  // 10
    std::uint64_t    links[3];     // 28
    hkVector4        plane;        // 40
    std::int32_t     index;        // 50
    std::uint32_t    unk54;        // 54
    std::uint32_t    unk58;        // 58
    std::uint64_t    unk60;        // 60
    std::uint32_t    unk68;        // 68
};
static_assert(sizeof(Triangle1147360) == 0x70, "Triangle1147360 size");

// A triangle in the list. It remembers the block it was taken from.
struct ListTriangle1147360 : Triangle1147360
{
    BlockList<ListTriangle1147360>::Block* block;  // 70
};
static_assert(sizeof(ListTriangle1147360) == 0x80, "ListTriangle1147360 size");

// Keeps the triangles of a mesh. It is the list that Item1152400 stands for in bshavok/Item1152400.cpp, whose AddBlock is the
// callee at 0x1152400.
class TriangleList1147360 : public BlockList<ListTriangle1147360>
{
public:
    // Puts a copy of a triangle at the end of the list and returns the copy.
    Triangle1147360* Add(const Triangle1147360& a_triangle);  // compared: 0x11520d0

private:
    // The triangle that was added last.
    Triangle1147360* GetLast() const { return static_cast<Triangle1147360*>(current); }
};

class MeshBuilder1147360
{
public:
    Triangle1147360* AddTriangle(Vertex1147360* a_first, Vertex1147360* a_second, Vertex1147360* a_third);  // compared: 0x1147360

    // Works out the plane through three points; bshavok/HullBuilder_11401a0.h declares it as ComputePlane11401f0.
    bool ComputePlane(const hkVector4& a_first, const hkVector4& a_second, const hkVector4& a_third, hkVector4& a_plane, bool a_normalize);  // callee at 0x11401f0

    std::uint64_t       unk00[5];   // 00
    TriangleList1147360 triangles;  // 28
};
