// Source exposure: mixed (the pinned image listing; community headers through BSPathingLocation_11b66b0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Obj11b5370, Obj11b5370::unk00, Obj11b5370::unk0C, Obj11b5370::unk18, Obj11b5370::unk24, Obj11b5370::unk30, Obj11b5370::unk34, Obj11b5370::unk38, Obj11b5370::unk3C, Obj11b5370::ApplySlope, Obj11b5370::Function11b5370, Obj11b5370::Function11b6510, kNoSlope: GUESS(low) STANDIN; the owner is not identified, the two functions read it as a cubic curve with an optional sloped height
#pragma once

#include <cfloat>
#include <cstddef>

#include "../../skyrim_shared/pathfinding/BSPathingLocation_11b66b0.h"

// Value of the slope factor when the height follows its own cubic.
constexpr float kNoSlope = FLT_MAX;

// A cubic curve in three dimensions.
class Obj11b5370
{
public:
    void Function11b5370(float a_time, NiPoint3& a_result) const;  // compared: 0x11b5370
    void Function11b6510(float a_time, NiPoint3& a_result) const;  // compared: 0x11b6510

    // Replaces the height with one taken from the horizontal offset, when a slope is set.
    void ApplySlope(NiPoint3& a_offset) const
    {
        if (unk3C != kNoSlope) {
            a_offset.z = (a_offset.x * unk30 + a_offset.y * unk34) * unk38 * unk3C;
        }
    }

    NiPoint3 unk00;  // 00, cubic coefficient
    NiPoint3 unk0C;  // 0C, square coefficient
    NiPoint3 unk18;  // 18, linear coefficient
    NiPoint3 unk24;  // 24, start point
    float unk30;     // 30
    float unk34;     // 34
    float unk38;     // 38
    float unk3C;     // 3C
};
static_assert(offsetof(Obj11b5370, unk3C) == 0x3C, "Obj11b5370::unk3C offset");
