// Source exposure: mixed (community and sibling game-code names of the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1593c70 ResizeArray_1593c70
// Adapted bodies: none
// CI hash: 0x1593c70 ?ResizeArray_1593c70@@YA_NPEAUArray_1593c70@@I@Z
#include "FreeFunction_1593c70.h"

// Gives the array a_newSize elements and reports success: it gets storage when it needs more, and new elements are
// default-constructed.
bool ResizeArray_1593c70(Array_1593c70* a_array, std::uint32_t a_newSize)
{
    // The merged declarations of the two storage functions name a type of their own for the same array.
    BSTArrayScrap* const storage = reinterpret_cast<BSTArrayScrap*>(a_array);
    bool ok = true;
    if (a_newSize != 0) {
        if (a_newSize == a_array->size) {
            // Nothing to construct. The flag is set again as in the merged ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp),
            // the same function for items that are also destroyed; the compiled code there shows both assignments.
            ok = true;
        } else if (a_newSize > a_array->capacity) {
            if (a_array->capacity == 0) {
                ok = ArrayAlloc_ce1010(storage, a_newSize, sizeof(Element1593bb0));
            } else {
                ok = ArrayRealloc_ce10a0(storage, a_newSize, a_array->size, 0, 0, sizeof(Element1593bb0));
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
