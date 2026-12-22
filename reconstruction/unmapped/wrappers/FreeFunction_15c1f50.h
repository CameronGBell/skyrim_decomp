// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15c1f50, g_value15c1f50: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern std::uint64_t g_value15c1f50;

// Copies a doubly-indirected 64-bit value into a global when the third argument is zero.
void Function15c1f50(void* a_unused, const std::uint64_t* const* a_src, std::uint32_t a_flag);
