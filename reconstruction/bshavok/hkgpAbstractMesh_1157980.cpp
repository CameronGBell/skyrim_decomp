// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141970000_3_f2.cpp:7
// 0x1157980 hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>::EdgeIterator::next
// CI hash: 0x1157980 ?next@EdgeIterator@?$hkgpAbstractMesh@UEdge@hkgpMeshBase@@UVertex@2@UTriangle@2@UhkContainerHeapAllocator@@@@QEAAXXZ
// Adapted bodies: EdgeIterator::next, from momusdigital/f4_decomp@ac7151ed (CC0-1.0), in hkgpAbstractMesh_1157980.h
#include "hkgpAbstractMesh_1157980.h"

#include "bshavok/hkgpMeshBase.h"

struct hkContainerHeapAllocator;

// The walk over the edges of a mesh of plain corners; hkgpAbstractMesh_11008f0.cpp has the one for a convex hull.
template void hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>::EdgeIterator::next();
