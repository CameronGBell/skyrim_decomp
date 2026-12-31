// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x15a6a00 (unmapped/support/FreeFunction_15a6a00.cpp); this array uses the other allocator.
// SPDX-License-Identifier: CC0-1.0
// 0x15a6ad0 ResizeArray_15a6ad0
// Adapted bodies: ResizeArray_15a6a00, from unmapped/support/FreeFunction_15a6a00.cpp
// CI hash: 0x15a6ad0 ?ResizeArray_15a6ad0@@YA_NPEAUArray_15a6ad0@@I@Z
#include "FreeFunction_15a6ad0.h"

// Gives the array a_newSize elements and reports success: it gets storage when it needs more, and new elements are
// default-constructed.
bool ResizeArray_15a6ad0(Array_15a6ad0* a_array, std::uint32_t a_newSize)
{
    bool ok = true;
    if (a_newSize != 0) {
        if (a_newSize == a_array->size) {
            // Nothing to construct. The flag is set again as in the merged ScriptValueArray::Resize (bsscript/SkyrimVM_9d5630.cpp),
            // the same function for items that are also destroyed; the compiled code there shows both assignments.
            ok = true;
        } else if (a_newSize > a_array->capacity) {
            if (a_array->capacity == 0) {
                ok = ArrayAlloc_ce0cd0(a_array, a_newSize, sizeof(Element_15a6ad0));
            } else {
                ok = ArrayRealloc_ce0d50(a_array, a_newSize, a_array->size, 0, 0, sizeof(Element_15a6ad0));
            }
            if (ok) {
                a_array->Construct_15a6640(a_array->size, a_newSize - a_array->size);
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
