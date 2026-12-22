// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11dcb80 Function11dcb80
// Adapted bodies: none
#include "FreeFunction_11dcb80.h"

// Invokes the element helper across a_count elements from inline or heap storage based on mode00.
void Function11dcb80(Obj11dcb80* a_obj, std::uint32_t a_start, std::uint32_t a_count)
{
    Elem11dcb80* base = a_obj->storage08.inlineBuf;
    if (a_obj->mode00 >= 0) {
        base = a_obj->storage08.heapPtr;
    }
    Elem11dcb80* it = &base[a_start];
    for (std::uint32_t i = 0u; i < a_count; ++i) {
        Call1203690(&it[i]);
    }
}
