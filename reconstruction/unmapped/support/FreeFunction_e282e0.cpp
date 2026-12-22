// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe282e0 Functione282e0
// Adapted bodies: none
#include "FreeFunction_e282e0.h"

// Copies two counts and sets each destination pointer only when its corresponding count is non-zero.
void Functione282e0(const Source_e282e0* a_src, Dest_e282e0* a_dst)
{
    const std::uint32_t count1 = a_src->count90;
    a_dst->count54 = count1;
    const std::uint32_t count2 = a_src->countA8;
    a_dst->count58 = count2;
    a_dst->ptr08 = (count1 != 0) ? a_src->ptr88 : nullptr;
    if (count2 != 0) {
        a_dst->ptr10 = a_src->ptrA0;
    } else {
        a_dst->ptr10 = nullptr;
    }
}
