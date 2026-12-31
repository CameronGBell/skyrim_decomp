// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function57f8c0, State57f8c0, g_state3210df0, Notify585fa0, a_arg: GUESS(low); the flag is the one the caller at 0x65c310 passes
#pragma once

#include <cstddef>
#include <cstdint>

struct State57f8c0
{
    std::uint8_t unk00[0x50];  // 0x00
    const void* target50;      // 0x50
};
static_assert(offsetof(State57f8c0, target50) == 0x50, "target50 offset");

extern State57f8c0* g_state3210df0;

void Notify585fa0(bool a_arg);  // 0x585fa0; empty in this build

void Function57f8c0(bool a_arg);  // compared: 0x57f8c0
