// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function6e56f0, State6e56f0, flag16, unk00, g_flag6e56f0, g_state6e56f0, g_count6e56f0, g_target6e56f0, Callee77c1e0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct State6e56f0
{
    std::uint8_t unk00[0x16];
    std::uint8_t flag16;
};
static_assert(offsetof(State6e56f0, flag16) == 0x16, "flag offset");

extern std::uint8_t g_flag6e56f0;
extern const State6e56f0* g_state6e56f0;
extern std::uint32_t g_count6e56f0;
extern void* g_target6e56f0;
void Callee77c1e0(void* a_target, std::uint32_t a_zero);

// Forwards a global target with zero when all three guard globals are clear.
void Function6e56f0();
