// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function7cc610, Obj7cc610, unk00, fc8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj7cc610
{
    std::uint8_t unk00[0xc8];
    std::uint32_t fc8;
};
static_assert(offsetof(Obj7cc610, fc8) == 0xc8, "fc8 offset");

// When the top 4 bits of fc8 are non-zero, replaces them with 14 if > 8, else 5, returning true.
bool Function7cc610(void* a_unused, Obj7cc610* a_obj);
