// Source exposure: mixed (sibling game-code names of the included merged header; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x29e060 (unmapped/support/FreeFunction_29e060.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x39ab20 Resize_39ab20
// Adapted bodies: the compared body, the same as that of its twin 0x29e060 (unmapped/support/FreeFunction_29e060.cpp, pull request 3682)
// CI hash: 0x39ab20 ?Resize_39ab20@@YA_NPEAUArray39ab20@@I@Z
#include "FreeFunction_39ab20.h"

// Gives the array a_newSize items: it gets storage when it needs more, and new items are default-constructed.
// The body has the shape of ResizeArray_15a6a00 (unmapped/support/FreeFunction_15a6a00.cpp), for another item type.
bool Resize_39ab20(Array39ab20* a_array, std::uint32_t a_newSize)
{
    // The merged declarations of the two storage functions name a type of their own for the same array.
    BSTArrayHeap* const heap = reinterpret_cast<BSTArrayHeap*>(a_array);
    bool ok = true;
    if (a_newSize != 0) {
        if (a_newSize == a_array->size) {
            ok = true;  // nothing to construct
        } else if (a_newSize > a_array->iAllocSize) {
            if (a_array->iAllocSize == 0) {
                ok = ArrayAlloc_ce0cd0(heap, a_newSize, sizeof(ReferenceCountedPerk));
            } else {
                ok = ArrayRealloc_ce0d50(heap, a_newSize, a_array->size, 0, 0, sizeof(ReferenceCountedPerk));
            }
            if (ok) {
                a_array->ConstructDefaultItems(a_array->size, a_newSize - a_array->size);
            }
        } else if (a_newSize >= a_array->size) {
            a_array->ConstructInPlace(a_array->size, a_newSize - a_array->size);
        }
    }
    if (ok) {
        a_array->size = a_newSize;
    }
    return ok;
}
