// Source exposure: binary-analysis (the pinned image listing.).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xad6ba0 (unmapped/support/Ownerad6ba0_ad6ba0): source copied, names replaced by placeholders.
// Ownerb0f570, Ownerb0f570::Average, value: GUESS(low); a placeholder owner whose object the function does not read
// Vec4b0f570: GUESS(low) STANDIN; only what the code uses is declared (one vector of four floats)
// a_count, a_in, a_out, i, inverse: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// One vector of four floats.
struct alignas(16) Vec4b0f570
{
    __m128 value;  // 00
};

class Ownerb0f570
{
public:
    // guess: writes the component-wise mean of a_count vectors to a_out; the owner itself is not read.
    void Average(const Vec4b0f570* a_in, std::int32_t a_count, Vec4b0f570* a_out);
};