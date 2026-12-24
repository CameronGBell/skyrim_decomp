// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12c23b0 Owner12c23b0::DestroyRange
// Adapted bodies: none.
// CI hash: 0x12c23b0 ?DestroyRange@Owner12c23b0@@SAXPEAUArray12c23b0@@II@Z
#include "Owner12c23b0_12c23b0.h"

// Runs the destructor in place on a_count elements of the array, starting at element a_start.
void Owner12c23b0::DestroyRange(Array12c23b0* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    Elem12c23b0* p = a_array->data + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        p->~Elem12c23b0();
        ++p;
    }
}
