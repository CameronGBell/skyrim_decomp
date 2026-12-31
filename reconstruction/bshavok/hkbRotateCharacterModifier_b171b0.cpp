// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb171b0 hkbRotateCharacterModifier::hkbRotateCharacterModifier
// CI hash: 0xb171b0 ??0hkbRotateCharacterModifier@@QEAA@XZ
// Adapted bodies: none
#include "hkbRotateCharacterModifier_b171b0.h"

// Sets the members to their first values.
hkbRotateCharacterModifier::hkbRotateCharacterModifier() :
    degreesPerSecond(90.0f),
    speedMultiplier(1.0f),
    axis(1.0f, 0.0f, 0.0f, 0.0f),
    angle(0.0f)
{
}
