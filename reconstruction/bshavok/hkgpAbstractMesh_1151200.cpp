// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing as a twin of 0x10ebca0 (bshavok/hkgpAbstractMesh_10ebca0): source copied, names and callees replaced; the two pools come from the merged header unmapped/support/Owner1150cc0_1150cc0.h, the base class and its tagged deallocation from bshavok/hkReferencedObjectInlineView.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1151200 hkgpAbstractMesh<Triangulator1151200::Edge, Triangulator1151200::Vertex, Triangulator1151200::Triangle, hkContainerHeapAllocator>::`scalar deleting destructor'
// CI hash: 0x1151200 ??_G?$hkgpAbstractMesh@UEdge@?$hkgpTriangulatorType@UhkContainerHeapAllocator@@UVertexBase@hkgpTriangulatorBase@@UTriangleBase@3@U?$DefaultEdgeData@UhkContainerHeapAllocator@@@3@U?$SparseEdgeDataPolicy@U?$DefaultEdgeData@UhkContainerHeapAllocator@@@hkgpTriangulatorBase@@UhkContainerHeapAllocator@@@3@$0?0$03$0P@$0A@@@UVertex@2@UTriangle@2@UhkContainerHeapAllocator@@@@UEAAPEAXI@Z
// Adapted bodies: the hkgpAbstractMesh instance of reconstruction/bshavok/hkgpAbstractMesh_10ebca0.h, same change, MIT.
#include "hkgpAbstractMesh_1151200.h"

// Sets up the base part and leaves both pools unset.
hkgpAbstractMesh<Triangulator1151200::Edge, Triangulator1151200::Vertex, Triangulator1151200::Triangle, hkContainerHeapAllocator>::hkgpAbstractMesh() {}  // emission helper, not compared
