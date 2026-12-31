// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger layouts, sibling symbol map, Fallout 4 sibling source through hkArrayOps.h and sibling similarity references through the shared mesh header).
// Code origin: original reconstruction from the pinned image listing using shared declarations.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10aa4c0 CopyConvexPieces
// Adapted bodies: none.
#include "FreeFunction_10aa4c0.h"

// Resize the destination and assign each convex piece unless the source is absent or already in place.
void CopyConvexPieces(hkArray<ConvexPiece>& a_target, const ConvexPiece* a_source, int a_count)
{
    if (a_source && a_target._data != a_source) {
        ReserveMeshArray(a_target, a_count);
        DestroyRange(a_target._data + a_count, a_target._size - a_count);
        ConstructRange(a_target._data + a_target._size, a_count - a_target._size);
        a_target._size = a_count;
        hkArrayOps::CopyElements(a_target._data, a_source, a_count);
    }
}
