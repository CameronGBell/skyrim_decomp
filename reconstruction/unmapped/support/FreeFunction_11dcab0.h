// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Function11dcab0, Function1203660, Vec11dcab0, Elem11dcab0, len00, ptr08, buf08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem11dcab0
{
    std::uint8_t unk00[0x38];
};
static_assert(sizeof(Elem11dcab0) == 0x38, "Elem11dcab0 size");

struct Vec11dcab0
{
    std::int32_t len00;
    std::uint8_t unk04[0x04];
    union
    {
        Elem11dcab0* ptr08;
        Elem11dcab0 buf08[1];
    };
};
static_assert(offsetof(Vec11dcab0, len00) == 0x00, "Vec11dcab0::len00 offset");
static_assert(offsetof(Vec11dcab0, ptr08) == 0x08, "Vec11dcab0::ptr08 offset");

void Function1203660(Elem11dcab0* a_elem);
void Function11dcab0(Vec11dcab0* a_vec, std::uint32_t a_start, std::uint32_t a_count);
