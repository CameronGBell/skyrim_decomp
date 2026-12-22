// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// value, bit, i, mask: GUESS(low)
// 0xea43f0 Functionea43f0
// CI hash: 0xea43f0 ?Functionea43f0@@YAIPEBEHH_N@Z
// Adapted bodies: none
#include "FreeFunction_ea43f0.h"

#include <intrin.h>

// Reads a little-endian run of bits from a byte buffer and optionally sign-extends it.
std::uint32_t Functionea43f0(const std::uint8_t* a_data, int a_bitOffset, int a_bitCount, bool a_signExtend)
{
    std::uint32_t value = 0;
    std::uint32_t bit = 0;
    int i;
    for (i = 0; i < a_bitCount; ++i) {
        bit = (a_data[a_bitOffset / 8] >> (a_bitOffset % 8)) & 1;
        ++a_bitOffset;
        value |= bit << i;
    }
    if (a_signExtend && bit != 0 && i < 32) {
        std::uint32_t mask = _rotl(1, i);  // rotate a single set bit to the first unfilled position
        for (; i < 32; ++i) {
            value |= mask;
            mask = _rotl(mask, 1);  // rotate the bit up one position
        }
    }
    return value;
}
