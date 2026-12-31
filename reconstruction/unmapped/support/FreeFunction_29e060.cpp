// Source exposure: mixed (sibling game-code names of the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x29e060 Resize_29e060
// Adapted bodies: none
// CI hash: 0x29e060 ?Resize_29e060@@YA_NPEAUArray29e060@@I@Z
#include "FreeFunction_29e060.h"

// Gives the array a_newSize items and reports success: it gets storage when it needs more, and new items are
// default-constructed.
// The body has the shape of ResizeArray_15a6a00 (unmapped/support/FreeFunction_15a6a00.cpp), for another item type.
bool Resize_29e060(Array29e060* a_array, std::uint32_t a_newSize)
{
    // The merged declarations of the two storage functions name a type of their own for the same array.
    BSTArrayHeap* const heap = reinterpret_cast<BSTArrayHeap*>(a_array);
    bool ok = true;
    if (a_newSize != 0) {
        if (a_newSize == a_array->size) {
            // Nothing to construct. The flag is set again as in the merged ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp),
            // the same function for items that are also destroyed; the compiled code there shows both assignments.
            ok = true;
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
