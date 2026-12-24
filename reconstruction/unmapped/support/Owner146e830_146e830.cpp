// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x146e780 (unmapped/support/Owner146e780_146e780): source copied, names replaced by placeholders.
// 0x146e830 Owner146e830::ReverseBytes
// Adapted bodies: none.
// CI hash: 0x146e830 ?ReverseBytes@Owner146e830@@SA_K_K@Z
#include "Owner146e830_146e830.h"

// Reverses the byte order of a 64-bit value.
std::uint64_t Owner146e830::ReverseBytes(std::uint64_t a_value)
{
    return (a_value << 56) | ((a_value & 0xff00) << 40) | ((a_value & 0xff0000) << 24) |
           ((a_value & 0xff000000) << 8) | ((a_value >> 8) & 0xff000000) |
           ((a_value >> 24) & 0xff0000) | ((a_value >> 40) & 0xff00) | (a_value >> 56);
}
