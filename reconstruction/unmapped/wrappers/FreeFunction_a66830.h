// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona66830, g_flagAa66830, g_flagBa66830: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern std::uint8_t g_flagAa66830;
extern std::uint8_t g_flagBa66830;

// Returns true when either of two global byte flags is nonzero.
bool Functiona66830();
