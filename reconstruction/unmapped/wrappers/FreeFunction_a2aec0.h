// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona2aec0, g_hosta2aec0, Callee24cc20: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern void* g_hosta2aec0;
void Callee24cc20(void* a_host, std::uint32_t a_arg, float a_zeroF, std::uint32_t a_zeroU);

// Forwards a global pointer, the fourth 32-bit argument, 0.0f, and 0.
void Functiona2aec0(void* a_u0, void* a_u1, void* a_u2, std::uint32_t a_arg);
