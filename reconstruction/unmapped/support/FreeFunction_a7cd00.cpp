// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa7cd00 Functiona7cd00
// Adapted bodies: none
#include "FreeFunction_a7cd00.h"

#include <utility>

// Swaps ptr00 and flags08 between a_dst and a_src, frees the displaced pointer when owned, and returns a_dst.
Pair_a7cd00* Functiona7cd00(Pair_a7cd00* a_dst, Pair_a7cd00* a_src)
{
    std::swap(a_dst->ptr00, a_src->ptr00);
    std::swap(a_dst->flags08, a_src->flags08);
    if (a_src->ptr00 && (a_src->flags08 & 0x03u) == 0x01u)
    {
        g_free17c8d58(a_src->ptr00);
    }
    return a_dst;
}
