// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function352f90, Arg352f90, Sub352f90, unk00, f01, sub20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub352f90
{
    std::uint8_t unk00;
    std::uint8_t f01;
};

struct Arg352f90
{
    std::uint8_t unk00[0x20];
    const Sub352f90* sub20;
};
static_assert(offsetof(Arg352f90, sub20) == 0x20, "sub20 offset");

// Writes 1.0 when the nested flag byte is non-zero, otherwise 0.0, returning true.
bool Function352f90(void* a_0, void* a_1, void* a_2, void* a_3, void* a_4, const Arg352f90* a_arg, double* a_out);
