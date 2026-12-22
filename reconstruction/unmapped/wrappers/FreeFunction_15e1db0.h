// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15e1db0, g_flag15e1db0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern bool g_flag15e1db0;

// Sets a global boolean flag according to whether the pointed-to byte is nonzero.
void Function15e1db0(void* a_unused, const std::uint8_t* const* a_ptr);
