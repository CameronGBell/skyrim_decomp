// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names through hkAabbTreeQueryUtils.h and hkHeapArray_b96a60.h; sibling-build symbol names through hkAabbTreeQueryUtils.h; a Fallout 3 sibling, for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers. Face access follows hkgpMeshInternals__TriangleOverlap.cpp and append follows PairList_b31900.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x11517b0 hkgpMeshInternals::SimpleCollector::~SimpleCollector
// CI hash: 0x11517b0 ??_GSimpleCollector@hkgpMeshInternals@@UEAAPEAXI@Z
// 0x114def0 CollectOverlaps
// CI hash: 0x114def0 ?CollectOverlaps@@YAXAEBVhkgpMesh@@AEBUhkVector4@@11AEAU?$hkArray@PEAX@@@Z
// Adapted bodies: face access follows hkgpMeshInternals__TriangleOverlap.cpp (MIT), append follows PairList_b31900.h (CC0-1.0).
#include "SimpleCollector_11517b0.h"
#include "FreeFunction_114def0.h"

// Not compared: written here so that the compiler emits the table and the deleting destructor.
hkgpMeshInternals::SimpleCollector::SimpleCollector() {}

// Append all mesh faces that intersect the input triangle.
void CollectOverlaps(const hkgpMesh& a_mesh, const hkVector4& a_first, const hkVector4& a_second, const hkVector4& a_third, hkArray<void*>& a_out)
{
    Triangle1151f60 triangle = { a_first, a_second, a_third };
    hkgpMeshInternals::SimpleCollector collector;
    Bounds bounds;
    ComputeAabb_aa7bb0(triangle, 3, bounds);
    Query_113bf30(a_mesh.unk50, bounds, collector);
    for (int i = 0; i < collector.leaves._size; ++i) {
        Triangle1151f60 candidate;
        candidate.first = static_cast<const Face1151f60*>(collector.leaves._data[i])->vertices[0]->position;
        candidate.second = static_cast<const Face1151f60*>(collector.leaves._data[i])->vertices[1]->position;
        candidate.third = static_cast<const Face1151f60*>(collector.leaves._data[i])->vertices[2]->position;
        if (Overlap_1120070(triangle, candidate)) {
            PushBackCopy(a_out, collector.leaves._data[i]);
        }
    }
}
