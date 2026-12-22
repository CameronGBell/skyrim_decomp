// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15f78c0, Callee15c1c10: GUESS(low) STANDIN
#pragma once

#include <cstdint>

void Callee15c1c10(std::uint32_t a_code);

// Invokes the callee with 0x3d when the fourth argument is zero.
void Function15f78c0(void* a_u0, void* a_u1, void* a_u2, std::uint32_t a_flag);
