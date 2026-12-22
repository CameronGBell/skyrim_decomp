// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xff0db0 Functionff0db0
// CI hash: 0xff0db0 ?Functionff0db0@@YAIPEBQEBX@Z
// Adapted bodies: none.
#include "FreeFunction_ff0db0.h"

// Return the flag for a recognized key or zero for an unknown key.
unsigned Functionff0db0(const void* const* key)
{
    unsigned result = 0;
    if (*key == g_key16_ff0db0)
        result = 1u << 16;
    else if (*key == g_key17_ff0db0)
        result = 1u << 17;
    else if (*key == g_key19_ff0db0)
        result = 1u << 19;
    else if (*key == g_key18_ff0db0)
        result = 1u << 18;
    else if (*key == g_key20_ff0db0)
        result = 1u << 20;
    return result;
}
