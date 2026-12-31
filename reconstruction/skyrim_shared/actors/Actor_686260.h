// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; the sources named in the included header).
// Code origin: the body of the vector function comes from the merged unit named below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: UnitizeVector2b6540 from the merged unmapped/leaves/Unk2b6540_2b6540.cpp
// UnitizeVector2b6540, a_vector, kSmallestLength: GUESS(low); the function as in the merged skyrim/ai/Actor_6a9e50.h, the value of the constant as in the merged gamebryo/nimain/NiPoint3_8fcd50.h
#pragma once

#include <math.h>

#include "Actor_6ac260.h"

// Scales the vector to unit length; one that is too short becomes zero.
// noinline: the image has a separate body at 0x2b6540, which the compared code calls
inline __declspec(noinline) void UnitizeVector2b6540(NiPoint3& a_vector)
{
    constexpr float kSmallestLength = 1e-6f;

    const float length = sqrtf(a_vector.x * a_vector.x + a_vector.y * a_vector.y + a_vector.z * a_vector.z);
    if (length > kSmallestLength) {
        a_vector *= 1.0f / length;
    } else {
        a_vector.x = 0.0f;
        a_vector.y = 0.0f;
        a_vector.z = 0.0f;
    }
}
