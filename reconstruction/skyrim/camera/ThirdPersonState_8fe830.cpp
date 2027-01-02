// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling source; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; merged headers of this repository, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8fe830 ThirdPersonState::UpdateDelayedParameters
// Adapted bodies: ThirdPersonState::UpdateDelayedParameters, from ThirdPersonState::UpdateOffsets of the cited sibling (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_3_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:144
// step, maxAngle, remaining: GUESS(low)
#include <cmath>

#include "ThirdPersonState_8fe830.h"

// Moves the zoom, the yaw and the offset of the camera one frame nearer to their targets, and goes to first person once the
// camera is close enough.
void ThirdPersonState::UpdateDelayedParameters()
{
    if (currentZoomOffset != targetZoomOffset) {
        const float step = g_fMouseWheelZoomSpeed20ba5c8.GetFloat() * g_secondsSinceLastFrame3275608;
        if (std::fabs(step) > std::fabs(targetZoomOffset - currentZoomOffset)) {
            currentZoomOffset = targetZoomOffset;
        } else if (targetZoomOffset < currentZoomOffset) {
            currentZoomOffset -= step;
        } else {
            currentZoomOffset += step;
        }
    }

    if (currentYaw != targetYaw) {
        const float step = g_fChaseCameraSpeed20ba6d0.GetFloat() * g_secondsSinceLastFrame3275608;
        // The shorter way round for more than half a turn. NOTE: original quirk: the limit is a quarter turn, so a difference
        // between a quarter and a half turn takes the longer way.
        if (currentYaw - targetYaw > kHalfPi) {
            targetYaw += kTwoPi;
        } else if (targetYaw - currentYaw > kHalfPi) {
            targetYaw -= kTwoPi;
        }

        if (std::fabs(step) > std::fabs(targetYaw - currentYaw)) {
            currentYaw = targetYaw;
        } else if (targetYaw < currentYaw) {
            currentYaw -= step;
        } else {
            currentYaw += step;
        }

        const float maxAngle = g_fChaseCameraMaxAngle20ba6e8.GetFloat() * kDegToRad;
        if (std::fabs(targetYaw - currentYaw) > maxAngle) {
            if (targetYaw < currentYaw) {
                currentYaw = targetYaw + maxAngle;
                // Equal values stay as they are: the setting can be negative.
            } else if (targetYaw > currentYaw) {
                currentYaw = targetYaw - maxAngle;
            }
        }

        if (currentYaw > kTwoPi) {
            currentYaw = fmodf(currentYaw, kTwoPi);
        } else if (currentYaw < 0.0f) {
            currentYaw = fmodf(currentYaw, kTwoPi) + kTwoPi;
        }
    }

    if (posOffsetActual != posOffsetExpected) {
        const NiPoint3 remaining = posOffsetExpected - posOffsetActual;
        const NiPoint3 step = remaining * g_fShoulderDollySpeed20ba670.GetFloat() * g_secondsSinceLastFrame3275608;
        if (step.SqrLength() > remaining.SqrLength()) {
            posOffsetActual = posOffsetExpected;
        } else {
            posOffsetActual += step;
        }
    }

    if (stateNotActive && currentZoomOffset <= g_fMinCurrentZoom20ba568.GetFloat()) {
        static_cast<PlayerCamera*>(camera)->ForceFirstPerson();
    }
}
