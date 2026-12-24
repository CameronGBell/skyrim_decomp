// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159bab0 Function159bab0
// Adapted bodies: none
#include "FreeFunction_159bab0.h"

// Returns zero if a_dstSize < a_count; otherwise copies a_count bytes via Copy_10c240 and returns a_count.
std::size_t Function159bab0(void* a_unused, const void* a_src, std::size_t a_count, void* a_dst, std::size_t a_dstSize)
{
    static_cast<void>(a_unused);
    if (a_dstSize < a_count) {
        return 0;
    }
    Copy_10c240(a_dst, a_dstSize, a_src, a_count);
    return a_count;
}
