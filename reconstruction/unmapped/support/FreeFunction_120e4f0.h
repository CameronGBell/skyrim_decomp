// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function120e4f0, Vector2, x, y, a_from, a_to, difference, kPi, kTwoPi: GUESS(low)
#pragma once

#include <cmath>

// The leading horizontal part of a direction vector.
struct Vector2
{
    float x;  // 00
    float y;  // 04
};

float Function120e4f0(const Vector2& a_from, const Vector2& a_to);  // compared: 0x120e4f0
