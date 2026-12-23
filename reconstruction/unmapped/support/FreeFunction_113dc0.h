// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function113dc0, Pair113dc0, Helper10bd30, first00, second08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair113dc0
{
    void* first00;   // 00
    void* second08;  // 08
};
static_assert(offsetof(Pair113dc0, second08) == 0x08, "second08 offset");

void Helper10bd30(void* a_obj);  // external: 0x10bd30

Pair113dc0* Function113dc0(Pair113dc0* a_dst, Pair113dc0* a_src);  // compared: 0x113dc0
