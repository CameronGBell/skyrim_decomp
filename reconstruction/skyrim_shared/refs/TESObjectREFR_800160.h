// Source exposure: binary-analysis (pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR_800160, AimVector800160, AimSettings800160: STANDIN GUESS(low); from the coordinate and flag accesses.
// HasAimFlag800160, TurnToward, SetYaw, SetPitch, Heading, settings, rotation, position, flags, constraint, kFixedAim, kPitchLimit, x, y, z: GUESS(low); from the angle calculations.
// direction, target, pitch, yaw, length, scale, bit, unk00: GUESS(low)
#pragma once

#include <cmath>

// Test one setting by its bit index.
inline bool HasAimFlag800160(unsigned flags, unsigned bit)
{
    return ((flags >> bit) & 1u) != 0;
}

struct AimVector800160
{
    float x;
    float y;
    float z;

    float Heading() const;
};

struct AimSettings800160
{
    unsigned char unk00[0x80];
    unsigned flags; // 80
    float constraint; // 84
};

struct TESObjectREFR_800160
{
    unsigned char unk00[0x40];
    AimSettings800160* settings; // 40
    AimVector800160 rotation; // 48
    AimVector800160 position; // 54

    void SetYaw(float);
    void SetPitch(float);
    void TurnToward(const AimVector800160& target);
};
