// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12af040 Function12af040
// Adapted bodies: none
#include "FreeFunction_12af040.h"

// Calls Call1326550 on a_count consecutive elements starting at a_start.
void Function12af040(Array12af040* a_arr, std::uint32_t a_start, std::uint32_t a_count)
{
    Elem12af040* cur = a_arr->data00 + a_start;
    for (std::uint32_t i = 0u; i < a_count; ++i) {
        cur[i].Call1326550();
    }
}
