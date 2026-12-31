// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Function15ecf80, Curve15ecf80, kCurve_1, kCurve_2, kCurve_3, kCurve_4, kCurve_5, a_curve, a_time, kHalfPi, kPi, bounce, wave: GUESS(low)
#pragma once

#include <cstdint>

// The ways an animated value can move. The numbers are those the function tests for.
enum Curve15ecf80 : std::int32_t
{
    kCurve_1 = 1,  // starts fast
    kCurve_2 = 2,  // starts slowly
    kCurve_3 = 3,  // slow at both ends
    kCurve_4 = 4,  // swings around the goal
    kCurve_5 = 5   // the same as the second
};

// Bends the time of an animation, from 0 to 1. Any other curve leaves it as it is.
float Function15ecf80(std::int32_t a_curve, float a_time);  // compared: 0x15ecf80
