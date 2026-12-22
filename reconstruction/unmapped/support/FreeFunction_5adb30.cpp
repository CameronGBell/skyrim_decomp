// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5adb30 Function5adb30
// Adapted bodies: none
#include "FreeFunction_5adb30.h"

// Invokes Function125ac80 on a_count consecutive 0x28-byte elements starting at a_start.
void Function5adb30(Vec5adb30* a_vec, std::uint32_t a_start, std::uint32_t a_count)
{
    Elem5adb30* it = &a_vec->data00[a_start];
    for (std::uint32_t i = 0u; i < a_count; ++i) {
        Function125ac80(&it[i]);
    }
}
