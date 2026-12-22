// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione27050, Hoste27050, x_c, y_10, x_14, y_18, unk00, Calleee260f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste27050
{
    std::uint8_t unk00[0xc];
    std::int32_t x_c;
    std::int32_t y_10;
    std::int32_t x_14;
    std::int32_t y_18;
};
static_assert(offsetof(Hoste27050, x_c) == 0xc, "x_c offset");
static_assert(offsetof(Hoste27050, y_18) == 0x18, "y_18 offset");

void Calleee260f0(Hoste27050* a_host, std::int32_t a_dx, std::int32_t a_dy, std::uint32_t a_zero);

// Forwards the x and y deltas with zero when either coordinate differs from its previous value.
void Functione27050(Hoste27050* a_host);
