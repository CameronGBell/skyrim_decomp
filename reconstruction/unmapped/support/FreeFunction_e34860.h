// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione34860, Entrye34860, id00, unk04, tagged08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entrye34860
{
    std::uint32_t id00;       // 00
    std::uint8_t unk04[0x4];  // 04
    std::uintptr_t tagged08;  // 08
};
static_assert(offsetof(Entrye34860, tagged08) == 0x08, "Entrye34860::tagged08 offset");

bool Functione34860(const Entrye34860* a_lhs, const Entrye34860* a_rhs);  // compared: 0xe34860
