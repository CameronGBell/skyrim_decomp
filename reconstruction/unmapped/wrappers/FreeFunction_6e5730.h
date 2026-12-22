// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function6e5730, State6e5730, flag16, unk00, g_flag6e5730, g_state6e5730, g_count6e5730, g_target6e5730, Callee77b9b0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct State6e5730
{
    std::uint8_t unk00[0x16];
    std::uint8_t flag16;
};
static_assert(offsetof(State6e5730, flag16) == 0x16, "flag offset");

extern std::uint8_t g_flag6e5730;
extern const State6e5730* g_state6e5730;
extern std::uint32_t g_count6e5730;
extern void* g_target6e5730;
void Callee77b9b0(void* a_target);

// Forwards a global target when all three guard globals are clear.
void Function6e5730();
