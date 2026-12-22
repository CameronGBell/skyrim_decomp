// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5adbb0 Function5adbb0
// Adapted bodies: none
#include "FreeFunction_5adbb0.h"

// Invokes the element helper across a contiguous slice starting at a_start for a_count elements.
void Function5adbb0(Obj5adbb0* a_obj, std::uint32_t a_start, std::uint32_t a_count)
{
    Elem5adbb0* it = &a_obj->data00[a_start];
    for (std::uint32_t i = 0u; i < a_count; ++i) {
        Call125ad10(&it[i]);
    }
}
