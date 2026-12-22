// Source exposure: mixed (community headers; CrashLogger PDB names; reconstruction/skyrim_shared/conditions/ConditionFunctions_3347e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, GetPolarAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kPi, kHalfPi, kThreeHalvesPi, kTwoPi, RawPolarAngle, WrapAngle, a_x, a_y, a_angle: GUESS(low)
#pragma once

#include <cstddef>

// A three-component vector.
class NiPoint3
{
public:
    float GetPolarAngle() const;  // compared: 0xedbdc0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");
