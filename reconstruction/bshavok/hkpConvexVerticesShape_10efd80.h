// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, community declarations, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities).
// SPDX-License-Identifier: CC0-1.0
// Code origin: CopyItems and PushBackCopy follow bshavok/hkpShapeWriter_c4ecf0.h (CC0-1.0), using the allocator of hkReferencedObject_af3a50.h instead.
// Function10efd80, a_faces, geometry, index, faceCount, i, j, count, first, triangle: GUESS(low)
// hkGeometry, Triangle, hkpConvexVerticesShape, hkpConvexVerticesConnectivity: declared and labelled in the included headers
// CopyItems, PushBackCopy, a_to, a_from, a_count, a_array, a_element: GUESS(low); as in hkpShapeWriter_c4ecf0.h
#pragma once

#include "GeometryUtil_10e9650.h"
#include "hkpConvexVerticesConnectivity_b3d570.h"
#include "hkpConvexVerticesShape_c3a870.h"

// Copies elements to other places.
template <class T>
inline void CopyItems(T* a_to, const T* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; i++) {
        a_to[i] = a_from[i];
    }
}

// Copies into the array with its container allocator and ordinary element assignment.
template <class T>
inline void PushBackCopy(hkArray<T>& a_array, const T& a_element)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArray<T>::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    CopyItems(a_array._data + a_array._size, &a_element, 1);
    a_array._size++;
}
