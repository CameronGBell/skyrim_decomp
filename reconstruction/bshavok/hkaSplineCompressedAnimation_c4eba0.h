// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaSplineCompressedAnimation: EXE_RTTI STANDIN; only what these functions need is declared
// Write16, Expand: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkaSplineCompressedAnimation (hkaAnimation)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkaSplineCompressedAnimation
{
public:
    static void Write16(std::uint16_t a_value, hkArray<std::uint8_t>& a_buffer);
    static void Expand(std::int32_t a_numBytes, hkArray<std::uint8_t>& a_buffer);  // callee at 0xc4ec20
};
