// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13f23a0 Function13f23a0
// Adapted bodies: none
#include "FreeFunction_13f23a0.h"

// Copies a 0x68-byte block from a_src to a_dst and returns a_dst.
void* Function13f23a0(void* a_dst, const void* a_src)
{
    std::memcpy(a_dst, a_src, 0x68);
    return a_dst;
}
