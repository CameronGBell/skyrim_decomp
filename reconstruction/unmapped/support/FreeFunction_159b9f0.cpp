// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x159b9f0 Function159b9f0
// Adapted bodies: none
#include "FreeFunction_159b9f0.h"

// Copies a_count bytes from a_src to a_dst via Function10c240 when a_capacity is sufficient.
std::size_t Function159b9f0(void* a_unused, const void* a_src, std::size_t a_count, void* a_dst, std::size_t a_capacity)
{
    (void)a_unused;
    if (a_capacity < a_count)
    {
        return 0;
    }
    Function10c240(a_dst, a_capacity, a_src, a_count);
    return a_count;
}
