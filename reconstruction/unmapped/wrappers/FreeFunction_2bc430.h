// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function2bc430, Host2bc430, Sub2bc430, unk00, f24, f40, f41, unk42, sub68: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub2bc430
{
    std::uint8_t unk00[0x24];
    float f24;
};
static_assert(offsetof(Sub2bc430, f24) == 0x24, "f24 offset");

struct Host2bc430
{
    std::uint8_t unk00[0x40];
    std::uint8_t f40;
    std::uint8_t f41;
    std::uint8_t unk42[0x26];
    Sub2bc430* sub68;
};
static_assert(offsetof(Host2bc430, sub68) == 0x68, "sub68 offset");

// Stores a_val into sub68->f24 when bit 0 of f40 is set, bit 0 of f41 is clear, and sub68 is non-null.
void Function2bc430(const Host2bc430* a_host, float a_val);
