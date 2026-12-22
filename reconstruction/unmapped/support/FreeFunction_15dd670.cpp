// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15dd670 Function15dd670
// Adapted bodies: none
#include "FreeFunction_15dd670.h"

// Refills the bitstream reader when count4724 < 1, consumes the MSB of bits4720, and returns it masked.
std::uint32_t Function15dd670(Reader15dd670* a_reader)
{
    if (a_reader->count4724 < 1) {
        Function15dd8e0(a_reader);
    }
    const std::uint32_t bits = a_reader->bits4720;
    const std::uint32_t msb = bits & 0x80000000u;
    a_reader->bits4720 = bits + bits;
    a_reader->count4724 -= 1;
    return msb;
}
