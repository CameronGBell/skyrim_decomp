// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13e6ff0 Function13e6ff0
// Adapted bodies: none
#include "FreeFunction_13e6ff0.h"

// Zero-initializes a temporary 16-byte pair, populates it via Query_13e6ff0 with mode 4, copies it to a_out, and returns the helper result.
void* Function13e6ff0(void* a_obj, void* a_key, Pair16_13e6ff0* a_out)
{
    Pair16_13e6ff0 tmp{};
    void* const result = Query_13e6ff0(a_obj, a_key, &tmp, 4u);
    a_out->low00 = tmp.low00;
    a_out->high08 = tmp.high08;
    return result;
}
