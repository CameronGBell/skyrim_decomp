// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FormatNumber_d0aff0, a_value, a_buffer, a_size, a_radix, first, highest, digits, bit, mask, digit, i, NextBit_d0aff0, a_mask, next, before: GUESS(low)
// kRadixBinary_d0aff0, kRadixOctal_d0aff0, kRadixHexadecimal_d0aff0: GUESS(low); the bases that the function handles itself
// Ownerd0af60, Functiond0af60: from Ownerd0af60_d0af60.h, labelled there
#pragma once

#include <cstdint>

#include "Ownerd0af60_d0af60.h"

constexpr std::uint32_t kRadixBinary_d0aff0 = 2;
constexpr std::uint32_t kRadixOctal_d0aff0 = 8;
constexpr std::uint32_t kRadixHexadecimal_d0aff0 = 16;

// The mask of the next higher bit; the lowest one follows the highest.
// NOTE: original tests for the highest bit although its only loop ends there
inline std::uint32_t NextBit_d0aff0(std::uint32_t a_mask)
{
    const std::uint32_t next = a_mask << 1;
    return next != 0 ? next : 1;
}

// Writes the digits of the value at the end of the buffer, before a terminating zero, and returns the address of the first one.
// Any base other than 2, 8 and 16 gives a signed decimal number.
char* FormatNumber_d0aff0(std::uint32_t a_value, char* a_buffer, std::uint64_t a_size, std::uint32_t a_radix);  // compared: 0xd0aff0
