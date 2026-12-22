// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x867f80 PlayerCharacter::IsPointWithinAimTolerance
// CI hash: 0x867f80 ?IsPointWithinAimTolerance@PlayerCharacter@@QEBA_NAEBUPlayerCharacterAimPoint@@0MM@Z
// Adapted bodies: none.
#include "PlayerCharacter_867f80.h"

#include <cmath>

constexpr float PlayerCharacterHalfTurn = 3.14159265f;
constexpr float PlayerCharacterTurn = 2.0f * PlayerCharacterHalfTurn;

// Bring the angle into the inclusive range from zero to one turn.
static inline float PlayerCharacterWrapAim(float angle)
{
    while (angle < 0.0f) {
        angle += PlayerCharacterTurn;
    }
    while (angle > PlayerCharacterTurn) {
        angle -= PlayerCharacterTurn;
    }

    return angle;
}

// Fold differences beyond half a turn before testing their magnitude.
static inline float PlayerCharacterAimDelta(float angle, float current)
{
    float delta = angle - current;
    if (delta != 0.0f) {
        if (delta < 0.0f) {
            if (delta <= -PlayerCharacterHalfTurn) {
                delta += PlayerCharacterTurn;
            }
        } else if (delta > PlayerCharacterHalfTurn) {
            delta = PlayerCharacterTurn - delta;
        }
    }
    return delta;
}

// Check the target direction against the horizontal and vertical aim windows.
bool PlayerCharacter::IsPointWithinAimTolerance(const PlayerCharacterAimPoint& origin,
                                                const PlayerCharacterAimPoint& target,
                                                float horizontal, float vertical) const
{
// NOTE: The direction calculation writes the output angles before either test.
    PlayerCharacterAimAngles angles;
    PlayerCharacterAimDirection(angles, origin, target);
    if (horizontal < PlayerCharacterTurn) {
        const float current = PlayerCharacterAimYaw();
        const float delta = PlayerCharacterAimDelta(PlayerCharacterWrapAim(angles.yaw), current);
        if (std::fabs(delta) > horizontal * 0.5f) {
            return false;
        }
    }
    if (vertical < PlayerCharacterTurn) {
        const float current = PlayerCharacterAimPitch();
        const float delta = PlayerCharacterAimDelta(PlayerCharacterWrapAim(angles.pitch), current);
        if (std::fabs(delta) > vertical * 0.5f) {
            return false;
        }
    }
    return true;
}
