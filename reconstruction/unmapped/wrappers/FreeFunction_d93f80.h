// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond93f80, Hostd93f80, Midd93f80, Leafd93f80, mid118, leaf180, val7c, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Leafd93f80
{
    std::uint8_t unk00[0x7c];
    std::uint32_t val7c;
};
static_assert(offsetof(Leafd93f80, val7c) == 0x7c, "val offset");

struct Midd93f80
{
    std::uint8_t unk00[0x180];
    const Leafd93f80* leaf180;
};
static_assert(offsetof(Midd93f80, leaf180) == 0x180, "leaf offset");

struct Hostd93f80
{
    std::uint8_t unk00[0x118];
    const Midd93f80* mid118;
};
static_assert(offsetof(Hostd93f80, mid118) == 0x118, "mid offset");

// Returns a nested 32-bit field when the leaf pointer is non-null, or 0xffffffffu otherwise.
std::uint32_t Functiond93f80(const Hostd93f80* a_host);
