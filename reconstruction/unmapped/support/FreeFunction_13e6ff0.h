// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13e6ff0, Pair16_13e6ff0, Query_13e6ff0: GUESS(low)
#pragma once

#include <cstdint>

struct Pair16_13e6ff0
{
    std::uint64_t low00;   // 00
    std::uint64_t high08;  // 08
};
static_assert(sizeof(Pair16_13e6ff0) == 0x10, "Pair16_13e6ff0 size");

void* Query_13e6ff0(void* a_obj, void* a_key, Pair16_13e6ff0* a_out, std::uint32_t a_mode);

void* Function13e6ff0(void* a_obj, void* a_key, Pair16_13e6ff0* a_out);  // compared: 0x13e6ff0
