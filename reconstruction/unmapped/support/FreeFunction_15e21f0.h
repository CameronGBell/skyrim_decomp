// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15e21f0, Inner_15e21f0, Outer_15e21f0, State_15e21f0, Resolve_15e21f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner_15e21f0
{
    void* ptr00;  // 00
};

struct Outer_15e21f0
{
    Inner_15e21f0* inner00;  // 00
};

struct State_15e21f0
{
    std::uint8_t unk00[0xDE];  // 00
    std::uint8_t flagDE;       // DE
    std::uint8_t flagDF;       // DF
};
static_assert(offsetof(State_15e21f0, flagDE) == 0xDE, "State_15e21f0::flagDE offset");
static_assert(offsetof(State_15e21f0, flagDF) == 0xDF, "State_15e21f0::flagDF offset");

State_15e21f0* Resolve_15e21f0(void* a_ptr);

void Function15e21f0(void* a_unused, const Outer_15e21f0* a_outer, std::uint32_t a_clear);  // compared: 0x15e21f0
