// Source exposure: mixed (CrashLogger PDB type headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the vector type comes from the CrashLogger PDB headers.
// SPDX-License-Identifier: CC0-1.0
// NiPoint2: CRASHLOGGER_PDB(59818@2026.10.24)
// Function11fcef0, NormalizeAngle, kTwoPi11fcef0, kHalfPi11fcef0, kThreeHalfPi11fcef0, kPi11fcef0: GUESS(low)
// a_direction, a_angle: GUESS(low)
#pragma once

#include <cmath>
#include "../../generated/crashlogger_pdb/types/NiPoint2.h"

// A full, quarter, three-quarter and half turn in radians.
constexpr float kTwoPi11fcef0 = 6.2831855f;
constexpr float kHalfPi11fcef0 = 1.5707964f;
constexpr float kThreeHalfPi11fcef0 = 4.712389f;
constexpr float kPi11fcef0 = 3.1415927f;

// Wraps an angle into the range from zero up to one turn.
inline float NormalizeAngle(float a_angle)
{
    if (a_angle < 0.0f) {
        return fmodf(a_angle + kTwoPi11fcef0, kTwoPi11fcef0);
    }
    if (a_angle >= kTwoPi11fcef0) {
        a_angle = fmodf(a_angle, kTwoPi11fcef0);
    }
    return a_angle;
}

// Gives the heading of a 2D direction, measured from the Y axis towards the X axis.
float Function11fcef0(const NiPoint2& a_direction);
