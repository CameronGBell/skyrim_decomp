// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbRotateCharacterModifier: EXE_RTTI STANDIN; only what these functions need is declared
// degreesPerSecond, speedMultiplier, axis, angle: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkbRotateCharacterModifier : public hkbModifier
{
public:
    hkbRotateCharacterModifier();
    ~hkbRotateCharacterModifier() override;
    float     degreesPerSecond;  // 50
    float     speedMultiplier;   // 54
    hkVector4 axis;              // 60
    float     angle;             // 70
};
