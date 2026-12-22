// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function36a130, Callee33eee0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

bool Callee33eee0(void* a_target, std::uint32_t a_a0, std::uint32_t a_a1, void* a_arg);

// Forwards the third and seventh arguments with two zeros when the third argument is non-null, or returns false.
bool Function36a130(void* a_u0, void* a_u1, void* a_target, void* a_u2, void* a_u3, void* a_u4, void* a_arg);
