// Source exposure: binary-analysis (the pinned image listing).
// Code origin: shared declaration from hkpWorld_b65e30.h.
// SPDX-License-Identifier: CC0-1.0
// CollisionInput, unk00, tolerance: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The box around a shape gets half of this distance on every side.
struct CollisionInput
{
    std::uint8_t unk00[0x10];  // 00
    float        tolerance;    // 10
};
