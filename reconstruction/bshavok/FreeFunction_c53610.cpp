// Source exposure: mixed (the pinned image listing; through hkVector4.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc53610 UnpackRotation32
// Adapted bodies: none.
#include "FreeFunction_c53610.h"

#include <cmath>

// Recover a rotation from a spherical grid index, a magnitude and four signs.
void UnpackRotation32(const std::uint32_t& a_packed, hkVector4& a_rotation)
{
    constexpr float kPi = 3.14159265358979323846f;
    const int index = a_packed & 0x3FFFF;
    const float magnitude = static_cast<int>((a_packed >> 18) & 0x3FF) * (1.0f / 1023.0f);
    const float w = 1.0f - magnitude * magnitude;
    // Row n begins at index n squared and spans 2n intervals.
    const int row = static_cast<int>(std::sqrt(static_cast<float>(index)));
    const float polarAngle = row * (1.0f / 511.0f) * 0.5f * kPi;
    const float width = 2.0f * row;
    const float azimuth = width != 0.0f ? (index - row * row) / width * 0.5f * kPi : 0.0f;
    const float radius = std::sqrt(1.0f - w * w);
    const float sine = std::sin(polarAngle);
    a_rotation.quad[0] = std::cos(azimuth) * sine * radius;
    a_rotation.quad[1] = std::sin(azimuth) * sine * radius;
    a_rotation.quad[2] = std::cos(polarAngle) * radius;
    a_rotation.quad[3] = w;
    if (a_packed & 0x10000000u) {
        a_rotation.quad[0] = -a_rotation.quad[0];
    }
    if (a_packed & 0x20000000u) {
        a_rotation.quad[1] = -a_rotation.quad[1];
    }
    if (a_packed & 0x40000000u) {
        a_rotation.quad[2] = -a_rotation.quad[2];
    }
    if (a_packed & 0x80000000u) {
        a_rotation.quad[3] = -a_rotation.quad[3];
    }
}
