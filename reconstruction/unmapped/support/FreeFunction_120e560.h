// Source exposure: mixed (CrashLogger PDB type headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// Function120e560, a_from, a_to, difference, GetElevation, a_direction, horizontal, kPi, kTwoPi: GUESS(low)
#pragma once

#include "../../generated/crashlogger_pdb/types/NiPoint3.h"

#include <cmath>

// The angle of a direction above the horizontal plane.
inline float GetElevation(const NiPoint3& a_direction)
{
    const float horizontal = sqrtf(a_direction.x * a_direction.x + a_direction.y * a_direction.y);
    return atan2f(a_direction.z, horizontal);
}

float Function120e560(const NiPoint3& a_from, const NiPoint3& a_to);  // compared: 0x120e560
