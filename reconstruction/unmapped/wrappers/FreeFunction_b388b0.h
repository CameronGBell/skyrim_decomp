// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionb388b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// Inserts a 5-bit value into a 16-bit bitfield at 5 * index.
std::uint16_t Functionb388b0(std::uint16_t a_bits, std::uint32_t a_index, std::uint16_t a_value);
