// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing as a twin of 0x10ebca0 (bshavok/hkgpAbstractMesh_10ebca0): source copied, names and callees replaced; the two pools come from the merged header unmapped/support/Owner1150cc0_1150cc0.h, the base class and its tagged deallocation from bshavok/hkReferencedObjectInlineView.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpAbstractMesh, hkgpTriangulatorBase, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData, hkgpTriangulatorBase::SparseEdgeDataPolicy, hkgpTriangulatorType, hkgpTriangulatorType::Edge, hkgpTriangulatorType::Vertex, hkgpTriangulatorType::Triangle, hkContainerHeapAllocator: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the type information of the table that holds the function in slot 0 spells this instance, the PDB names a destructor of it here; the argument types are only named
// hkReferencedObjectInlineView, hkBaseObject: from hkReferencedObjectInlineView.h, labelled there; stands for hkReferencedObject, the base the type information gives
// Triangulator1151200, A, B, C, D: GUESS(low); a short name for the instance the type information gives, and its four numbers
// Pool1150cc0Small, Pool1150cc0: from Owner1150cc0_1150cc0.h, labelled there
// small, large, unk30, a_ptr, a_size: GUESS(low)
#pragma once

#include "../unmapped/support/Owner1150cc0_1150cc0.h"
#include "hkReferencedObjectInlineView.h"

struct hkContainerHeapAllocator;

struct hkgpTriangulatorBase
{
    struct VertexBase;
    struct TriangleBase;
    template <class ALLOCATOR>
    struct DefaultEdgeData;
    template <class EDGE_DATA, class ALLOCATOR>
    struct SparseEdgeDataPolicy;
};

template <class ALLOCATOR, class VERTEX, class TRIANGLE, class EDGE_DATA, class EDGE_DATA_POLICY, int A, int B, int C, int D>
struct hkgpTriangulatorType
{
    struct Edge;
    struct Vertex;
    struct Triangle;
};

using Triangulator1151200 = hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
    hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
    hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
        hkContainerHeapAllocator>,
    -1, 4, 15, 0>;

template <class EDGE, class VERTEX, class TRIANGLE, class ALLOCATOR>
class hkgpAbstractMesh;

// The one instance this unit needs: a mesh that owns two pools. Its fourth table slot is not declared.
template <>
class hkgpAbstractMesh<Triangulator1151200::Edge, Triangulator1151200::Vertex, Triangulator1151200::Triangle, hkContainerHeapAllocator> :
    public hkReferencedObjectInlineView
{
public:
    hkgpAbstractMesh();
    // Destroys both pools, the large one first.
    ~hkgpAbstractMesh() override {}  // the scalar deleting destructor is compared: 0x1151200

    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    Pool1150cc0Small small;      // 10
    Pool1150cc0      large;      // 28
    std::uint64_t    unk30[2];   // 30, the rest of the large pool, which its merged type leaves out
};
static_assert(sizeof(hkgpAbstractMesh<Triangulator1151200::Edge, Triangulator1151200::Vertex, Triangulator1151200::Triangle, hkContainerHeapAllocator>) == 0x40,
    "size used by the deleting destructor");
