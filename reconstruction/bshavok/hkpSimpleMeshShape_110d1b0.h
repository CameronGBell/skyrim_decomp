// Source exposure: mixed (the pinned image listing; community declarations and the locations in the FNV, FO3 and FO4 siblings that their origin checks reported, through the included headers).
// Code origin: original reconstruction from the pinned image listing; the copy of an array follows the merged hkArray::operator= of bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MeshSource110d1b0, MakeSimpleMeshShape110d1b0, CopyArray, vertices, triangles, a_source, a_allocator, a_to, a_from: GUESS(low) STANDIN
// kDefaultConvexRadius: GUESS(low); the name of the merged bhkShapeCinfo.h
// hkpSimpleMeshShape, Triangle, hkArray, hkVector4, SetArraySize, g_containerHeapAllocator: declared and labelled in the included headers
#pragma once

// The mesh shape, its triangles and the arrays.
#include "bshavok/hkpTriangleShape_1128140.h"

extern const float kDefaultConvexRadius;  // data at 0x20c288c

// The corners and triangles that a shape is made from.
struct MeshSource110d1b0
{
    hkArray<hkVector4> vertices;   // 00
    hkArray<Triangle>  triangles;  // 10
};

// Replaces the block of a_to when it is too small, then copies the elements.
template <class T>
// hot path: Havok inlines array copies, as in the merged hkArray::operator=
__forceinline void CopyArray(hkMemoryAllocator& a_allocator, hkArray<T>& a_to, const hkArray<T>& a_from)
{
    const std::int32_t capacity = a_to._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < a_from._size) {
        if (a_to._capacityAndFlags >= 0) {
            a_allocator.BufFree(a_to._data, capacity * static_cast<std::int32_t>(sizeof(T)));
        }
        std::int32_t numBytes = a_from._size * static_cast<std::int32_t>(sizeof(T));
        a_to._data = static_cast<T*>(a_allocator.BufAlloc(numBytes));
        a_to._capacityAndFlags = numBytes / static_cast<std::int32_t>(sizeof(T));
    }
    const std::int32_t size = a_from._size;
    a_to._size = size;
    const T* const source = a_from._data;
    T* const       data = a_to._data;
    for (std::int32_t i = 0; i < size; ++i) {
        data[i] = source[i];
    }
}

// Makes a mesh shape with copies of the corners and triangles.
hkpSimpleMeshShape* MakeSimpleMeshShape110d1b0(const MeshSource110d1b0* a_source);  // compared: 0x110d1b0
