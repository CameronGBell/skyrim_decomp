// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1447740, Callee14474f0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

void Callee14474f0(void* a_target, std::uint32_t a_a0, void* a_a1, std::uint32_t a_a2);

// Ignores the first argument and forwards the remaining four arguments when the target is non-null.
void Function1447740(void* a_unused, void* a_target, std::uint32_t a_a0, void* a_a1, std::uint32_t a_a2);
