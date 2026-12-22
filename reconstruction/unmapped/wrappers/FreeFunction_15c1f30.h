// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15c1f30, Callee15c1c10: GUESS(low) STANDIN
#pragma once

#include <cstdint>

void Callee15c1c10(std::uint32_t a_code);

// Invokes the callee with 0x49 when the third argument is zero.
void Function15c1f30(void* a_unused0, void* a_unused1, std::uint32_t a_flag);
