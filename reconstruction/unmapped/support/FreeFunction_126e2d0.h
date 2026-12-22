// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function126e2d0, Function126fe60, Vec126e2d0, Elem126e2d0, begin00, end08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem126e2d0
{
    std::uint8_t unk00[0x800];
};
static_assert(sizeof(Elem126e2d0) == 0x800, "Elem126e2d0 size");

struct Vec126e2d0
{
    Elem126e2d0* begin00;
    Elem126e2d0* end08;
};
static_assert(offsetof(Vec126e2d0, begin00) == 0x00, "Vec126e2d0::begin00 offset");
static_assert(offsetof(Vec126e2d0, end08) == 0x08, "Vec126e2d0::end08 offset");

void Function126fe60(Elem126e2d0* a_elem, std::uint32_t a_flags);
void Function126e2d0(Vec126e2d0* a_vec);
