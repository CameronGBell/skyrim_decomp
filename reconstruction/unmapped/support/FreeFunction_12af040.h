// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12af040, Elem12af040, Array12af040, Call1326550, unk00, data00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem12af040
{
    void Call1326550();  // external: 0x1326550

    std::uint8_t unk00[0x38];  // 00
};
static_assert(sizeof(Elem12af040) == 0x38, "Elem12af040 size");

struct Array12af040
{
    Elem12af040* data00;  // 00
};

void Function12af040(Array12af040* a_arr, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x12af040
