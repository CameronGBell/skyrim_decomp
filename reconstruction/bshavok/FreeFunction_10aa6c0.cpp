// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger layouts, sibling symbol map, Fallout 4 sibling source through hkArrayOps.h and sibling similarity references through the shared mesh header; bshavok/bhkCompressedMeshShapeData_10a6150.h and bshavok/hkArrayOps.h).
// Code origin: adapted from 0x10aa4c0 (reconstruction/bshavok/FreeFunction_10aa4c0.cpp); written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10aa6c0 CopyChunks
// CI hash: 0x10aa6c0 ?CopyChunks@@YAXAEAU?$hkArray@UChunk@@@@PEBUChunk@@H@Z
// Adapted bodies: CopyChunks from 0x10aa4c0 (reconstruction/bshavok/FreeFunction_10aa4c0.cpp).
#include "FreeFunction_10aa6c0.h"

// 0x10aa6c0
// Resize the destination and assign each chunk unless the source is absent or already in place.
void CopyChunks(hkArray<Chunk>& a_target, const Chunk* a_source, int a_count)
{
    if (a_source && a_target._data != a_source) {
        ReserveMeshArray(a_target, a_count);
        DestroyRange(a_target._data + a_count, a_target._size - a_count);
        ConstructRange(a_target._data + a_target._size, a_count - a_target._size);
        a_target._size = a_count;
        hkArrayOps::CopyElements(a_target._data, a_source, a_count);
    }
}
