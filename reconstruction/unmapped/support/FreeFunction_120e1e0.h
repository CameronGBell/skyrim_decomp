// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// StepAngle120e1e0, current, target, timeStep, NormalizeSignedAngle, angle, kMinSignedAngle, kMaxSignedAngle: GUESS(low)
#pragma once

#include <cmath>

// The range of a signed angle in radians.
constexpr float kMinSignedAngle = -3.1415927f;
constexpr float kMaxSignedAngle = 3.1415927f;

// Brings an angle in radians back into the signed range.
inline float NormalizeSignedAngle(float angle)
{
    if (angle > kMaxSignedAngle) {
        return fmodf(angle - kMinSignedAngle, kMaxSignedAngle - kMinSignedAngle) + kMinSignedAngle;
    }
    if (angle < kMinSignedAngle) {
        return fmodf(angle - kMinSignedAngle, kMaxSignedAngle - kMinSignedAngle) + kMaxSignedAngle;
    }
    return angle;
}

float StepAngle120e1e0(float current, float target, float timeStep);  // compared: 0x120e1e0
