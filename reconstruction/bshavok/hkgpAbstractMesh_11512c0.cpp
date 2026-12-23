// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing as a twin of 0x10ebca0 (bshavok/hkgpAbstractMesh_10ebca0): source copied, names and callees replaced; the two pools come from the merged header unmapped/support/Owner1150d10_1150d10.h, the base class and its tagged deallocation from bshavok/hkReferencedObjectInlineView.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11512c0 hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>::`scalar deleting destructor'
// CI hash: 0x11512c0 ??_G?$hkgpAbstractMesh@UEdge@hkgpMeshBase@@UVertex@2@UTriangle@2@UhkContainerHeapAllocator@@@@UEAAPEAXI@Z
// Adapted bodies: the hkgpAbstractMesh instance of reconstruction/bshavok/hkgpAbstractMesh_10ebca0.h, same change, MIT.
#include "hkgpAbstractMesh_11512c0.h"

// Sets up the base part and leaves both pools unset.
hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>::hkgpAbstractMesh() {}  // emission helper, not compared
