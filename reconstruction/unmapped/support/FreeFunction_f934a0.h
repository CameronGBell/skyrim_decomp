// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf934a0, SrcF934a0, OutF934a0, unk00, a04, b08, c0C, a00, b04, c08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SrcF934a0
{
    std::uint8_t unk00[0x04];  // 00
    std::uint32_t a04;         // 04
    std::uint32_t b08;         // 08
    float c0C;                 // 0C
};
static_assert(offsetof(SrcF934a0, a04) == 0x04, "a04 offset");
static_assert(offsetof(SrcF934a0, c0C) == 0x0C, "c0C offset");

struct OutF934a0
{
    std::uint32_t a00;  // 00
    std::uint32_t b04;  // 04
    float c08;          // 08
};
static_assert(offsetof(OutF934a0, c08) == 0x08, "c08 offset");

void Functionf934a0(float a_t, const SrcF934a0* a_first, const SrcF934a0* a_second, OutF934a0* a_out);  // compared: 0xf934a0
