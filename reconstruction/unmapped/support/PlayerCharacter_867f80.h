// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PlayerCharacter, PlayerCharacter::IsPointWithinAimTolerance: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacterAimPoint, PlayerCharacterAimPoint::PlayerCharacterAimPoint, x, y, z, PlayerCharacterAimAngles, pitch, roll, yaw, PlayerCharacterAimDirection, PlayerCharacterAimYaw, PlayerCharacterAimPitch, PlayerCharacterWrapAim, PlayerCharacterAimDelta, PlayerCharacterHalfTurn, PlayerCharacterTurn: GUESS(low)
#pragma once

struct PlayerCharacterAimPoint
{
    float x, y, z;

    PlayerCharacterAimPoint(const PlayerCharacterAimPoint& point)
        : x(point.x), y(point.y), z(point.z) {}
};

struct PlayerCharacterAimAngles
{
    float pitch, roll, yaw;
};

void PlayerCharacterAimDirection(PlayerCharacterAimAngles& angles,
                                 PlayerCharacterAimPoint origin,
                                 PlayerCharacterAimPoint target);

class PlayerCharacter
{
public:
    float PlayerCharacterAimYaw() const;
    float PlayerCharacterAimPitch() const;
    bool IsPointWithinAimTolerance(const PlayerCharacterAimPoint& origin,
                                   const PlayerCharacterAimPoint& target,
                                   float horizontal, float vertical) const;
};
