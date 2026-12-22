// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function120e560, a_from, a_to, difference, GetElevation, a_direction, horizontal, kPi, kTwoPi: GUESS(low)
#pragma once

#include <cmath>

// A point or direction in space.
struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The angle of a direction above the horizontal plane.
inline float GetElevation(const NiPoint3& a_direction)
{
    const float horizontal = sqrtf(a_direction.x * a_direction.x + a_direction.y * a_direction.y);
    return atan2f(a_direction.z, horizontal);
}

float Function120e560(const NiPoint3& a_from, const NiPoint3& a_to);  // compared: 0x120e560
