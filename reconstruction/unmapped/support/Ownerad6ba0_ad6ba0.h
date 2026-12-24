// Source exposure: binary-analysis (the pinned image listing.).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerad6ba0, Ownerad6ba0::Average, value: GUESS(low); a placeholder owner whose object the function does not read
// Vec4ad6ba0: GUESS(low) STANDIN; only what the code uses is declared (one vector of four floats)
// a_count, a_in, a_out, i, inverse: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// One vector of four floats.
struct alignas(16) Vec4ad6ba0
{
    __m128 value;  // 00
};

class Ownerad6ba0
{
public:
    // guess: writes the component-wise mean of a_count vectors to a_out; the owner itself is not read.
    void Average(const Vec4ad6ba0* a_in, std::int32_t a_count, Vec4ad6ba0* a_out);
};