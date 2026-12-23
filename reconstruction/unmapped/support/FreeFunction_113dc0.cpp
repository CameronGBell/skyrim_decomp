// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x113dc0 Function113dc0
// Adapted bodies: none
#include "FreeFunction_113dc0.h"

#include <utility>

// Moves a_src into a_dst, releases the previous a_dst->second08 if non-null, and returns a_dst.
Pair113dc0* Function113dc0(Pair113dc0* a_dst, Pair113dc0* a_src)
{
    void* newFirst = a_src->first00;
    void* newSecond = a_src->second08;
    a_src->first00 = nullptr;
    a_src->second08 = nullptr;
    std::swap(a_dst->first00, newFirst);
    std::swap(a_dst->second08, newSecond);
    if (newSecond) {
        Helper10bd30(newSecond);
    }
    return a_dst;
}
