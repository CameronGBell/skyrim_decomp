// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione6c7b0, Hoste6c7b0, Fallbacke6c7b0, fallback28, val34, val18, unk00, unk30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Fallbacke6c7b0
{
    std::uint8_t unk00[0x18];
    std::uint32_t val18;
};
static_assert(offsetof(Fallbacke6c7b0, val18) == 0x18, "fb val offset");

struct Hoste6c7b0
{
    std::uint8_t unk00[0x28];
    const Fallbacke6c7b0* fallback28;
    std::uint8_t unk30[0x4];
    std::uint32_t val34;
};
static_assert(offsetof(Hoste6c7b0, fallback28) == 0x28, "fallback offset");
static_assert(offsetof(Hoste6c7b0, val34) == 0x34, "val offset");

// Returns the host 32-bit member when nonzero, or falls back to a nested object field when present.
std::uint32_t Functione6c7b0(const Hoste6c7b0* a_host);
