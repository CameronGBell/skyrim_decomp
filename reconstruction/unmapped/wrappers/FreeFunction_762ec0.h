// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function762ec0, g_state762ec0, g_flag762ec0, Callee762c30: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern std::uint32_t g_state762ec0;
extern bool g_flag762ec0;
void Callee762c30();

// Invokes the helper and resets both globals when the state equals 1 or the flag is set.
void Function762ec0();
