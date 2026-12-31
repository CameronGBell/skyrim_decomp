// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, following our sibling unit 0x39ab20 (unmapped/support/FreeFunction_39ab20).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Resize_4c0f60, from 0x39ab20 (Resize_39ab20); the entry type and the function that constructs entries differ.
// 0x4c0f60 Resize_4c0f60
// CI hash: 0x4c0f60 ?Resize_4c0f60@@YA_NPEAUArray4c0f60@@I@Z
#include "FreeFunction_4c0f60.h"

// Sets the size, growing the storage when it is too small and constructing new entries; reports whether growth succeeded.
bool Resize_4c0f60(Array4c0f60* a_array, std::uint32_t a_newSize)
{
    bool ok = true;
    if (a_newSize != 0) {
        if (a_newSize == a_array->size) {
            // Set again: the same function for an array of reference pointers, 0x4c1030, shows both assignments.
            ok = true;
        } else if (a_newSize > a_array->capacity) {
            if (a_array->capacity == 0) {
                ok = ArrayAllocate_ce0cd0(a_array, a_newSize, sizeof(Entry4c0f60));
            } else {
                ok = ArrayRealloc_ce0d50(a_array, a_newSize, a_array->size, 0, 0, sizeof(Entry4c0f60));
            }
            if (ok) {
                a_array->Construct_4c07c0(a_array->size, a_newSize - a_array->size);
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
