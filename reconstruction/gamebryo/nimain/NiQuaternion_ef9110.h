// Source exposure: mixed (the function body in the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiQuaternion, FromEulerAnglesXYZ, a_xAngle, a_yAngle, a_zAngle, m_fW, m_fX, m_fY, m_fZ: GUESS(low); names chosen here
#pragma once

#include <cmath>

// A rotation as four numbers.
class NiQuaternion
{
public:
    // Builds the rotation from its angles about the three axes.
    void FromEulerAnglesXYZ(float a_xAngle, float a_yAngle, float a_zAngle);  // compared: 0xef9110

    float m_fW;  // 00
    float m_fX;  // 04
    float m_fY;  // 08
    float m_fZ;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");
