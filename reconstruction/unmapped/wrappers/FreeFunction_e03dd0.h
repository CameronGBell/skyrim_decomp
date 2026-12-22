// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione03dd0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// Computes a 64-bit polynomial hash over 4 bytes with base 0x1003f and constant offset.
std::uint64_t Functione03dd0(void* a_unused, const std::uint8_t* a_bytes);
