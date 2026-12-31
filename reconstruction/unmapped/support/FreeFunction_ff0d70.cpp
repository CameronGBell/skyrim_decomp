// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged 0xff0db0 (unmapped/support/FreeFunction_ff0db0), its neighbour with five other names.
// SPDX-License-Identifier: CC0-1.0
// 0xff0d70 Functionff0d70
// CI hash: 0xff0d70 ?Functionff0d70@@YAIPEBQEBX@Z
// Adapted bodies: the compared body, from the merged 0xff0db0 (unmapped/support/FreeFunction_ff0db0.cpp)
#include "FreeFunction_ff0d70.h"

// The flag that stands for a known name, or zero for any other.
unsigned Functionff0d70(const void* const* a_key)
{
    unsigned result = 0;
    if (*a_key == g_key0_ff0d70) {
        result = 1u << 0;
    } else if (*a_key == g_key1_ff0d70) {
        result = 1u << 1;
    } else if (*a_key == g_key2_ff0d70) {
        result = 1u << 2;
    }
    return result;
}
