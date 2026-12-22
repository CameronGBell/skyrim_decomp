// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionecf950, g_stateEcf950, g_ctxEcf950, HelperCde810, HelperCde250: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint32_t g_stateEcf950;                                                  // external: 0x369ac98
extern std::uint8_t g_ctxEcf950;                                                     // external: 0x369a810
extern void HelperCde810(void* ctx, std::uint32_t* state);                           // external: 0xcde810
extern void HelperCde250(void* ctx, std::uint64_t value, std::uint32_t a, std::uint32_t b);  // external: 0xcde250

void Functionecf950(std::uint32_t value);
