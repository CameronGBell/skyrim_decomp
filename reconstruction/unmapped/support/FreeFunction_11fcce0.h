// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11fcce0, kTwoPi, a_angle, a_start, a_end, a_increasing: GUESS(low)
#pragma once

// A full turn in radians.
constexpr float kTwoPi = 6.2831855f;

// Tells whether an angle lies on the arc from a_start to a_end, going up or down in angle.
bool Function11fcce0(float a_angle, float a_start, float a_end, bool a_increasing);
