// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15a6a00 ResizeArray_15a6a00
// Adapted bodies: none
// CI hash: 0x15a6a00 ?ResizeArray_15a6a00@@YA_NPEAUArray_15a6a00@@I@Z
#include "FreeFunction_15a6a00.h"

// Gives the array a_newSize elements: it gets storage when it needs more, and new elements are default-constructed.
bool ResizeArray_15a6a00(Array_15a6a00* a_array, std::uint32_t a_newSize)
{
    bool ok = true;
    if (a_newSize != 0) {
        if (a_newSize == a_array->size) {
            ok = true;  // nothing to construct
        } else if (a_newSize > a_array->capacity) {
            if (a_array->capacity == 0) {
                ok = ArrayAlloc_ce1010(a_array, a_newSize, sizeof(Element_15a6a00));
            } else {
                ok = ArrayRealloc_ce10a0(a_array, a_newSize, a_array->size, 0, 0, sizeof(Element_15a6a00));
            }
            if (ok) {
                a_array->Construct_15a6600(a_array->size, a_newSize - a_array->size);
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
