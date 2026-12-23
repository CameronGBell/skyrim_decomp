// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13fa4e0 Function13fa4e0
// Adapted bodies: none
#include "FreeFunction_13fa4e0.h"

// Zero-initializes a_dst, transfers the three pointers from a_src to a_dst, clears a_src, and returns a_dst.
Triple_13fa4e0* Function13fa4e0(Triple_13fa4e0* a_dst, Triple_13fa4e0* a_src)
{
    a_dst->first00 = nullptr;
    a_dst->second08 = nullptr;
    a_dst->third10 = nullptr;
    a_dst->first00 = a_src->first00;
    a_dst->second08 = a_src->second08;
    a_dst->third10 = a_src->third10;
    a_src->first00 = nullptr;
    a_src->second08 = nullptr;
    a_src->third10 = nullptr;
    return a_dst;
}
