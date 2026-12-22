// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function137bcd0, Obj137bcd0, Helper137ce20, unk00, field968, field96C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj137bcd0
{
    std::uint8_t unk00[0x968];  // 00
    std::uint32_t field968;     // 968
    std::uint32_t field96C;     // 96C
};
static_assert(offsetof(Obj137bcd0, field968) == 0x968, "field968 offset");
static_assert(offsetof(Obj137bcd0, field96C) == 0x96C, "field96C offset");

void Helper137ce20(Obj137bcd0* a_dst, const Obj137bcd0* a_src);  // external: 0x137ce20

Obj137bcd0* Function137bcd0(Obj137bcd0* a_dst, const Obj137bcd0* a_src);  // compared: 0x137bcd0
