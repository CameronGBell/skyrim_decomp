// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione6ca60, Hoste6ca60, Fallbacke6ca60, fallback28, val30, val14, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Fallbacke6ca60
{
    std::uint8_t unk00[0x14];
    std::uint32_t val14;
};
static_assert(offsetof(Fallbacke6ca60, val14) == 0x14, "fb val offset");

struct Hoste6ca60
{
    std::uint8_t unk00[0x28];
    const Fallbacke6ca60* fallback28;
    std::uint32_t val30;
};
static_assert(offsetof(Hoste6ca60, fallback28) == 0x28, "fallback offset");
static_assert(offsetof(Hoste6ca60, val30) == 0x30, "val offset");

// Returns the host 32-bit member when nonzero, or falls back to a nested object field when present.
std::uint32_t Functione6ca60(const Hoste6ca60* a_host);
