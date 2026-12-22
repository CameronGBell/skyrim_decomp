// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// StepAngle120e1e0, current, limit, timeStep, NormalizeAngle, angle, kPi, kTwoPi: GUESS(low)
#pragma once

#include <cmath>

constexpr float kPi = 3.1415927f;
constexpr float kTwoPi = 6.2831855f;

// Brings an angle in radians back into the range from -pi to pi.
inline float NormalizeAngle(float angle)
{
    if (angle > kPi) {
        return fmodf(angle - -kPi, kPi - -kPi) + -kPi;
    }
    if (angle < -kPi) {
        return fmodf(angle - -kPi, kPi - -kPi) + kPi;
    }
    return angle;
}

float StepAngle120e1e0(float current, float limit, float timeStep);  // compared: 0x120e1e0
