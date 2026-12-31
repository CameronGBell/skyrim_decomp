// Source exposure: mixed (the pinned image listing, community declarations, sibling symbol map and CrashLogger PDB names and sibling similarities through the included headers).
// Code origin: original reconstruction from the pinned image listing, with face access after hkgpMeshInternals__TriangleOverlap.cpp and append after PairList_b31900.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Bounds, CollectOverlaps, ComputeAabb_aa7bb0, Query_113bf30: GUESS(low)
// a_mesh, a_first, a_second, a_third, a_out, a_points, a_count, a_bounds, a_tree, a_collector, triangle, candidate, bounds, collector, i: GUESS(low)
// PushBackCopy, CopyItems, a_array, a_element, a_to, a_from: GUESS(low)
// hkgpMesh, hkgpMeshInternals, SimpleCollector, hkAabbTree, hkAabbTreeData, hkAabbTreeAabb, hkVector4, hkArray, hkArrayUtil, hkContainerHeapAllocator: declared and labelled in the shared headers
// Face1151f60, Triangle1151f60, Overlap_1120070: declared and labelled in hkgpMeshInternals__TriangleOverlap.h
#pragma once

#include "hkReferencedObject.h"
#include "hkgpMeshInternals__TriangleOverlap.h"
#include "SimpleCollector_11517b0.h"
#include "hkgpMesh_113fef0.h"

// Adapted from PairList_b31900.h. This array family uses hkArrayUtil and hkContainerHeapAllocator.
// Copy a contiguous range of elements.
template <class T>
inline void CopyItems(T* a_to, const T* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; i++) {
        a_to[i] = a_from[i];
    }
}

// Append a copy of an element.
template <class T>
inline void PushBackCopy(hkArray<T>& a_array, const T& a_element)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    CopyItems(a_array._data + a_array._size, &a_element, 1);
    a_array._size++;
}

using Bounds = hkAabbTreeData::hkAabbTreeAabb;
void ComputeAabb_aa7bb0(const Triangle1151f60& a_points, int a_count, Bounds& a_bounds);
void Query_113bf30(const hkAabbTree<Bounds, unsigned>& a_tree, const Bounds& a_bounds, hkgpMeshInternals::SimpleCollector& a_collector);

void CollectOverlaps(const hkgpMesh& a_mesh, const hkVector4& a_first, const hkVector4& a_second, const hkVector4& a_third, hkArray<void*>& a_out);
