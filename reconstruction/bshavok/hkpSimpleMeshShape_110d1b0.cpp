// Source exposure: mixed (the pinned image listing; community declarations and the locations in the FNV, FO3 and FO4 siblings that their origin checks reported, through the included headers).
// Code origin: original reconstruction from the pinned image listing; the copy of an array follows the merged hkArray::operator= of bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x110d1b0 MakeSimpleMeshShape110d1b0
// CI hash: 0x110d1b0 ?MakeSimpleMeshShape110d1b0@@YAPEAVhkpSimpleMeshShape@@PEBUMeshSource110d1b0@@@Z
// Adapted bodies: CopyArray, from hkArray::operator= of bshavok/hkReferencedObject_af3a50.h (MIT, as in the SPDX line of that file)
// shape, triangles: GUESS(low)
#include "hkpSimpleMeshShape_110d1b0.h"

// Makes a mesh shape with copies of the corners and triangles. The welding information of a triangle is not copied.
hkpSimpleMeshShape* MakeSimpleMeshShape110d1b0(const MeshSource110d1b0* a_source)
{
    hkpSimpleMeshShape* const shape = new hkpSimpleMeshShape(kDefaultConvexRadius);
    CopyArray(g_containerHeapAllocator, shape->vertices, a_source->vertices);
    hkArray<Triangle>& triangles = shape->triangles;
    SetArraySize(triangles, a_source->triangles._size);
    for (std::int32_t i = 0; i < a_source->triangles._size; ++i) {
        triangles._data[i].a = a_source->triangles._data[i].a;
        triangles._data[i].b = a_source->triangles._data[i].b;
        triangles._data[i].c = a_source->triangles._data[i].c;
    }
    return shape;
}
