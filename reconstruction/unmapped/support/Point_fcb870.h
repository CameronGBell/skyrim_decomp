// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named here and in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSCurrent::Point::Finalize, BSCurrent::Velocities, BSCurrent::Point, Position, FinalLinear, FinalAngular, Linear, Angular: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Adapted bodies: BSCurrent::Velocities::Velocities, from the counterpart in momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:555 (Velocities::Velocities)
// kZeroVec_fcb870: GUESS(low); a zero vector global, named here after the function that reads it
// a_linear, a_angular: GUESS(low)
#pragma once

#include <DirectXMath.h>

namespace BSCurrent {

extern DirectX::XMVECTORI32 kZeroVec_fcb870;  // data: 0x1a69700

// The linear and the angular velocity of a current.
class Velocities
{
public:
    // Combines a linear and an angular velocity.
    Velocities(const DirectX::XMVECTOR& a_linear, const DirectX::XMVECTOR& a_angular) :
        Linear(a_linear), Angular(a_angular)
    {
    }

    DirectX::XMVECTOR Linear;   // 00
    DirectX::XMVECTOR Angular;  // 10
};

// A point and the velocities the currents give it.
class Point
{
public:
    DirectX::XMVECTOR Position;      // 00
    DirectX::XMVECTOR FinalLinear;   // 10
    DirectX::XMVECTOR FinalAngular;  // 20
    void Finalize(bool abApplied, const Velocities& arVels);
};

}  // namespace BSCurrent
