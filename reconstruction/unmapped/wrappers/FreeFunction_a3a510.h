// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3a510, Callee2a3940: GUESS(low) STANDIN
#pragma once

#include <cstdint>

void Callee2a3940(void* a_target, float a_val, std::uint32_t a_zero);

// Ignores two leading arguments and forwards the third pointer, fourth float, and zero.
void Functiona3a510(void* a_u0, void* a_u1, void* a_target, float a_val);
