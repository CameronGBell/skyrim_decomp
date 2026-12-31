// Source exposure: binary-analysis (pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x800160 TESObjectREFR_800160::TurnToward
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// Cookbook: 0x800160 16, 48
// CI hash: 0x800160 ?TurnToward@TESObjectREFR_800160@@QEAAXAEBUAimVector800160@@@Z
#include "TESObjectREFR_800160.h"

// Point toward the target, limiting the pitch and suppressing large yaw changes when constrained.
void TESObjectREFR_800160::TurnToward(const AimVector800160& target)
{
    const unsigned kFixedAim = 17;
    const float kPitchLimit = 1.55334306f;
    AimVector800160 direction = {
        target.x - position.x,
        target.y - position.y,
        target.z - position.z
    };
    float length = sqrtf(direction.x * direction.x + direction.y * direction.y + direction.z * direction.z);
    if (length > 1.0e-6f) {
        float scale = 1.0f / length;
        direction.x *= scale;
        direction.y *= scale;
        direction.z *= scale;
    } else {
        direction.x = 0.0f;
        direction.y = 0.0f;
        direction.z = 0.0f;
    }

    float pitch = rotation.x;
    float constraint = HasAimFlag800160(settings->flags, kFixedAim) ? 1.0f : settings->constraint;
    if (constraint == 0.0f) {
        pitch = -atanf(direction.z / (1.0f - direction.z * direction.z));
    }

    float yaw = direction.Heading();
    if (constraint == 0.0f || fabsf(yaw - rotation.z) <= 2.5f) {
        SetYaw(yaw);
    }
    if (pitch < -kPitchLimit) {
        SetPitch(-kPitchLimit);
    } else if (pitch > kPitchLimit) {
        SetPitch(kPitchLimit);
    } else {
        SetPitch(pitch);
    }
}
