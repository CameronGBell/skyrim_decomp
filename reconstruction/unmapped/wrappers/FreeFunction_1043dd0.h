// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1043dd0, Callee103a9e0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

void Callee103a9e0(void* a_target, std::uint32_t a_zero, void* a_arg);

// Swaps its two pointer arguments and inserts a zero second argument before forwarding.
void Function1043dd0(void* a_arg, void* a_target);
