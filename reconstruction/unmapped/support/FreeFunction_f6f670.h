// Source exposure: mixed (the pinned image listing; the body adapted from the sibling decompilation; community headers through the included ones; gamebryo/nianimation/NiAnimationKey_f602e0.h and gamebryo/nimain/Unlockef8b10.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionf6f670.
// Functionf6f670, keys, count, stride, current, next, key, rotation, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// RotKey_f6f670, KeyAt_f6f670, Dot_f6f670, a_left, a_right, negated: GUESS(low); names chosen here
// NiAnimationKey: from gamebryo/nianimation/NiAnimationKey_f602e0.h, labelled there
// Unlockef8b10, Quaternionef8b10, Functionef8b10, w, x, y, z: from gamebryo/nimain/Unlockef8b10.h, labelled there
#pragma once

#include <cstdint>

#include "../../gamebryo/nianimation/NiAnimationKey_f602e0.h"
#include "../../gamebryo/nimain/Unlockef8b10.h"

// A key that holds a rotation in the quaternion type the call at 0xef8b10 takes. NiRotKey of the key header types its rotation
// as NiQuaternion, which that call does not accept.
class RotKey_f6f670 : public NiAnimationKey
{
public:
    Quaternionef8b10 rotation;  // 04
};

// Key i of an array whose keys lie stride bytes apart; the arithmetic is that of NiAnimationKey::GetKeyAt, which returns the base.
inline RotKey_f6f670* KeyAt_f6f670(RotKey_f6f670* keys, std::uint32_t i, std::uint8_t stride)
{
    return reinterpret_cast<RotKey_f6f670*>(reinterpret_cast<std::uint8_t*>(keys) + i * stride);
}

// Gives the dot product of two quaternions.
inline float Dot_f6f670(const Quaternionef8b10& a_left, const Quaternionef8b10& a_right)
{
    return a_left.w * a_right.w + a_left.x * a_right.x + a_left.y * a_right.y + a_left.z * a_right.z;
}

// 0xf6f670 Functionf6f670
// Turns each key to the side of the one before it and clamps w to -1..1 (a guess: rotation keys).
void Functionf6f670(RotKey_f6f670* keys, std::uint32_t count, std::uint8_t stride);
