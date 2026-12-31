// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11d6800 GetMovementSpeedPercents
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_b_f2.cpp:8
// Adapted bodies: GetMovementSpeedPercents, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// WrapAngle, arAngle, aLower, aUpper: GUESS(low); names chosen here
// speeds, angles, speed, direction, walk, run, runShare, walkShare: GUESS(low); names chosen here or labelled in the header
#include "IMovementState_11d6800.h"

// Brings an angle that lies outside a range of one full turn back into it.
inline void WrapAngle(float& arAngle, float aLower, float aUpper)
{
    if (arAngle > aUpper) {
        arAngle = fmodf(arAngle - aLower, kTwoPi) + aLower;
    } else if (arAngle < aLower) {
        arAngle = fmodf(arAngle - aLower, kTwoPi) + aUpper;
    }
}

// Tells how far between walking and running the current movement is, by the direction it takes.
bool GetMovementSpeedPercents(IMovementState* apState, float& arWalkPercent, float& arRunPercent)
{
    using Movement::MaxSpeeds;
    using Movement::SPEED_DIRECTIONS;
    MaxSpeeds speeds;
    if (apState->DoGetCurrentMaxSpeeds(speeds)) {
        NiPoint3 angles(0.0f, 0.0f, 0.0f);
        apState->DoGetEulerAngles(angles);
        WrapAngle(angles.z, -kQuarterPi, kSevenQuarterPi);
        float speed = apState->DoGetMovementSpeed();
        std::uint32_t direction;
        if (angles.z < kQuarterPi) {
            direction = SPEED_DIRECTIONS::kForward;
            speed *= cosf(angles.z);
        } else if (angles.z < kThreeQuarterPi) {
            direction = SPEED_DIRECTIONS::kRight;
            speed *= sinf(angles.z);
        } else if (angles.z < kFiveQuarterPi) {
            direction = SPEED_DIRECTIONS::kBack;
            speed = -(cosf(angles.z) * speed);
        } else {
            direction = SPEED_DIRECTIONS::kLeft;
            speed = -(sinf(angles.z) * speed);
        }
        float walk = speeds.speeds[direction][MaxSpeeds::kWalk];
        float run = speeds.speeds[direction][MaxSpeeds::kRun];
        if (walk < run) {
            if (speed < walk) {
                arWalkPercent = speed / walk;
                arRunPercent = 0.0f;
            } else if (speed > run) {
                arWalkPercent = 0.0f;
                arRunPercent = speed / run;
            } else {
                float runShare = (speed - walk) / (run - walk);
                float walkShare = 1.0f - runShare;
                arRunPercent = runShare;
                arWalkPercent = walkShare;
            }
        } else {
            arWalkPercent = 0.5f;
            arRunPercent = 0.5f;
        }
        return true;
    }
    return false;
}
