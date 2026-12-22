// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function7cc5d0, Obj7cc5d0, unk00, fc8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj7cc5d0
{
    std::uint8_t unk00[0xc8];
    std::uint32_t fc8;
};
static_assert(offsetof(Obj7cc5d0, fc8) == 0xc8, "fc8 offset");

// Replaces the top 4 bits of fc8 with 13 if > 8, else 4, returning true.
bool Function7cc5d0(void* a_unused, Obj7cc5d0* a_obj);
