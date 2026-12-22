// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159bb20 Function159bb20
// Adapted bodies: none
#include "FreeFunction_159bb20.h"

// Queries the output size when the requested size meets the minimum bound.
std::uint32_t Function159bb20(void* a_unused, void* a_arg2, std::uint64_t a_max, void* a_ctx, std::uint64_t a_size)
{
    (void)a_unused;
    if (a_size < a_max) {
        return 0;
    }
    std::uint32_t out_size = static_cast<std::uint32_t>(a_size);
    return Query_159bb20(a_ctx, &out_size, a_arg2, static_cast<std::uint32_t>(a_max)) != 0 ? 0 : out_size;
}
