// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function393780, Src393780, Dst393780, Call17a320, unk00, val298, val24, val28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Src393780
{
    std::uint8_t unk00[0x298];  // 00
    std::uint16_t val298;       // 298
};
static_assert(offsetof(Src393780, val298) == 0x298, "Src393780::val298 offset");

struct Dst393780
{
    std::uint8_t unk00[0x24];  // 00
    std::uint32_t val24;       // 24
    std::uint32_t val28;       // 28
};
static_assert(offsetof(Dst393780, val24) == 0x24, "Dst393780::val24 offset");
static_assert(offsetof(Dst393780, val28) == 0x28, "Dst393780::val28 offset");

void Call17a320(Src393780* a_src, Dst393780* a_dst, std::uint32_t a_code);  // external: 0x17a320

void Function393780(Src393780* a_src, Dst393780* a_dst);  // compared: 0x393780
