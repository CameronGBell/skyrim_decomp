// Source exposure: mixed (community and sibling game-code names of the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4f88d0 ResizeArray_4f88d0
// Adapted bodies: none
// CI hash: 0x4f88d0 ?ResizeArray_4f88d0@@YA_NPEAUArray_4f88d0@@I@Z
#include "FreeFunction_4f88d0.h"

// Gives the array a_newSize elements and reports success: it gets storage when it needs more, and new elements are
// default-constructed.
bool ResizeArray_4f88d0(Array_4f88d0* a_array, std::uint32_t a_newSize)
{
    // The merged declarations of the two storage functions name a type of their own for the same array.
    BSTArrayHeap* const storage = reinterpret_cast<BSTArrayHeap*>(a_array);
    bool ok = true;
    if (a_newSize != 0) {
        if (a_newSize == a_array->size) {
            // Nothing to construct. The flag is set again as in the merged ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp),
            // the same function for items that are also destroyed; the compiled code there shows both assignments.
            ok = true;
        } else if (a_newSize > a_array->capacity) {
            if (a_array->capacity == 0) {
                ok = ArrayAlloc_ce0cd0(storage, a_newSize, sizeof(Element4f8890));
            } else {
                ok = ArrayRealloc_ce0d50(storage, a_newSize, a_array->size, 0, 0, sizeof(Element4f8890));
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
