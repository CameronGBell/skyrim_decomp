// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond61130, Hostd61130, Midd61130, Leafd61130, mid20, leaf40, val68, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Leafd61130
{
    std::uint8_t unk00[0x68];
    float val68;
};
static_assert(offsetof(Leafd61130, val68) == 0x68, "val offset");

struct Midd61130
{
    std::uint8_t unk00[0x40];
    const Leafd61130* leaf40;
};
static_assert(offsetof(Midd61130, leaf40) == 0x40, "leaf offset");

struct Hostd61130
{
    std::uint8_t unk00[0x20];
    const Midd61130* mid20;
};
static_assert(offsetof(Hostd61130, mid20) == 0x20, "mid offset");

// Returns a nested float member.
float Functiond61130(const Hostd61130* a_host);
