// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function353010, Arg353010, Sub353010, unk00, f04, sub20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub353010
{
    std::uint32_t unk00;
    float f04;
};
static_assert(offsetof(Sub353010, f04) == 4, "f04 offset");

struct Arg353010
{
    std::uint8_t unk00[0x20];
    const Sub353010* sub20;
};
static_assert(offsetof(Arg353010, sub20) == 0x20, "sub20 offset");

// Writes the subobject float promoted to double, or 0.0 when absent, returning true.
bool Function353010(void* a_0, void* a_1, void* a_2, void* a_3, void* a_4, const Arg353010* a_arg, double* a_out);
