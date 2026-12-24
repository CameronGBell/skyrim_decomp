// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13fa4e0, Triple_13fa4e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Triple_13fa4e0
{
    void* first00;   // 00
    void* second08;  // 08
    void* third10;   // 10
};
static_assert(sizeof(Triple_13fa4e0) == 0x18, "Triple_13fa4e0 size");

Triple_13fa4e0* Function13fa4e0(Triple_13fa4e0* a_dst, Triple_13fa4e0* a_src);  // compared: 0x13fa4e0
