// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function13443e0, Callee13440c0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

void Callee13440c0(void* a_target, std::uint32_t a_a0, void* a_a1, std::uint32_t a_a2);

// Ignores the first argument and forwards the remaining four arguments when the target is non-null.
void Function13443e0(void* a_unused, void* a_target, std::uint32_t a_a0, void* a_a1, std::uint32_t a_a2);
