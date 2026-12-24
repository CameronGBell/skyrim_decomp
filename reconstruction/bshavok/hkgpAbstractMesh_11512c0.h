// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing as a twin of 0x10ebca0 (bshavok/hkgpAbstractMesh_10ebca0): source copied, names and callees replaced; the two pools come from the merged header unmapped/support/Owner1150d10_1150d10.h, the base class and its tagged deallocation from bshavok/hkReferencedObjectInlineView.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpAbstractMesh, hkgpMeshBase, hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the type information of the table that holds the function in slot 0 spells this instance, the PDB names a destructor of it here; the argument types are only named
// hkReferencedObjectInlineView, hkBaseObject: from hkReferencedObjectInlineView.h, labelled there; stands for hkReferencedObject, the base the type information gives
// Pool1150d10Small, Pool1150d10: from Owner1150d10_1150d10.h, labelled there
// small, large, unk30, a_ptr, a_size: GUESS(low)
#pragma once

#include "../unmapped/support/Owner1150d10_1150d10.h"
#include "hkReferencedObjectInlineView.h"

struct hkContainerHeapAllocator;

struct hkgpMeshBase
{
    struct Edge;
    struct Vertex;
    struct Triangle;
};

template <class EDGE, class VERTEX, class TRIANGLE, class ALLOCATOR>
class hkgpAbstractMesh;

// The one instance this unit needs: a mesh that owns two pools. Its fourth table slot is not declared.
template <>
class hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator> :
    public hkReferencedObjectInlineView
{
public:
    hkgpAbstractMesh();
    // Destroys both pools, the large one first.
    ~hkgpAbstractMesh() override {}  // the scalar deleting destructor is compared: 0x11512c0

    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    Pool1150d10Small small;      // 10
    Pool1150d10      large;      // 28
    std::uint64_t    unk30[2];   // 30, the rest of the large pool, which its merged type leaves out
};
static_assert(sizeof(hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>) == 0x40,
    "size used by the deleting destructor");
