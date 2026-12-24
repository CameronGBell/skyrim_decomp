// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: the class is original, from the pinned image listing; the two pools come from the merged header unmapped/support/Owner10eb8d0_10eb8d0.h, the base class and its tagged deallocation from bshavok/hkReferencedObjectInlineView.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10ebca0 hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator>::`scalar deleting destructor'
// CI hash: 0x10ebca0 ??_G?$hkgpAbstractMesh@UEdge@hkgpIndexedMeshDefinitions@@UVertex@2@UTriangle@2@UhkContainerHeapAllocator@@@@UEAAPEAXI@Z
// Adapted bodies: none
#include "hkgpAbstractMesh_10ebca0.h"

// Sets up the base part and leaves both pools unset.
hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator>::hkgpAbstractMesh() {}  // emission helper, not compared
