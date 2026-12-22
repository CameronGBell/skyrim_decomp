// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond93f60, Hostd93f60, Midd93f60, Leafd93f60, mid118, leaf180, val78, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Leafd93f60
{
    std::uint8_t unk00[0x78];
    std::uint32_t val78;
};
static_assert(offsetof(Leafd93f60, val78) == 0x78, "val offset");

struct Midd93f60
{
    std::uint8_t unk00[0x180];
    const Leafd93f60* leaf180;
};
static_assert(offsetof(Midd93f60, leaf180) == 0x180, "leaf offset");

struct Hostd93f60
{
    std::uint8_t unk00[0x118];
    const Midd93f60* mid118;
};
static_assert(offsetof(Hostd93f60, mid118) == 0x118, "mid offset");

// Returns a nested 32-bit field when the leaf pointer is non-null, or 0xff000000u otherwise.
std::uint32_t Functiond93f60(const Hostd93f60* a_host);
