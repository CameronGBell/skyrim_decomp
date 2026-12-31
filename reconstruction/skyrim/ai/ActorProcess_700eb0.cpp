// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names, community declarations and merged units of this project through the header; sibling resemblances noted by origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kPi, kTwoPi, kDegreesToRadians, kMinLength, WrapToRange, Clamp: GUESS(low)
// speed, turn, limitedTurn, inverseTime, actual, expected, velocityDelta, angleDelta, maxTurn, minSpeedDelta, a_value, a_min, a_max: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x700eb0 ActorProcess::ComputeMotionFeedback700eb0
// CI hash: 0x700eb0 ?ComputeMotionFeedback700eb0@ActorProcess@@QEAA_NAEBUMotionFeedbackInput700eb0@@MAEAUMotionFeedbackOutput700eb0@@@Z
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_9_f2.cpp:18 resembles WrapToRange (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00dc0000_o2.cpp:2545 resembles Clamp (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00dc0000_o2.cpp:2597 resembles Clamp (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_2_f2.cpp:461 resembles Clamp (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "ActorProcess_700eb0.h"

#include <cmath>

namespace
{
    constexpr float kPi = 3.1415927f;
    constexpr float kTwoPi = 6.2831855f;
    constexpr float kDegreesToRadians = 0.017453292f;
    constexpr float kMinLength = 0.1f;

    // Brings a value into the range by whole turns of the range; a range that is upside down leaves it as it is.
    inline void WrapToRange(float& a_value, float a_min, float a_max)
    {
        if (a_min <= a_max) {
            if (a_value > a_max) {
                a_value = std::fmodf(a_value - a_min, a_max - a_min) + a_min;
            } else if (a_value < a_min) {
                a_value = std::fmodf(a_value - a_min, a_max - a_min) + a_max;
            }
        }
    }

    // Keeps a value between two bounds.
    inline float Clamp(float a_value, float a_min, float a_max)
    {
        return a_value > a_max ? a_max : (a_value < a_min ? a_min : a_value);
    }
}

// Follows the movement the animation made until it has agreed with the expected one for long enough; from then on
// the expected movement is used.
bool ActorProcess::ComputeMotionFeedback700eb0(const MotionFeedbackInput700eb0& a_input, float a_deltaTime, MotionFeedbackOutput700eb0& a_output)
{
    if (!high || a_deltaTime <= 0.0f) {
        return false;
    }

    const NiPoint3& expected = a_input.expectedTranslation;
    const NiPoint3& actual = a_input.actualTranslation;
    const float inverseTime = 1.0f / a_deltaTime;
    float speed = std::sqrtf(actual.SqrLength2D()) * inverseTime;
    float turn = actual.GetPolarAngle() - a_input.heading - a_input.direction;
    WrapToRange(turn, -kPi, kPi);

    const NiPoint3 velocityDelta = (actual - expected) * inverseTime;
    float angleDelta = 0.0f;
    if (actual.SqrLength2D() > kMinLength * kMinLength && expected.SqrLength2D() > kMinLength * kMinLength) {
        angleDelta = Functionedbe70(actual) - Functionedbe70(expected);
        WrapToRange(angleDelta, -kPi, kPi);
    }

    high->motionFeedbackTime += a_deltaTime;
    const float minSpeedDelta = g_minSpeedDeltaSetting.data.f;
    if (velocityDelta.SqrLength2D() > minSpeedDelta * minSpeedDelta ||
        std::fabs(angleDelta) > g_minAngleDeltaSetting.data.f * kDegreesToRadians) {
        high->motionFeedbackTime = 0.0f;
    }

    if (high->motionFeedbackTime < g_minTimeSetting.data.f) {
        float limitedTurn = 0.0f;
        if (speed < g_minSpeedSetting.data.f) {
            speed = 0.0f;
        } else {
            const float maxTurn = a_deltaTime * kTwoPi;
            limitedTurn = Clamp(turn, -maxTurn, maxTurn);
        }
        a_output.speed = speed;
        a_output.direction = a_input.direction + limitedTurn;
        return true;
    }

    a_output.speed = std::sqrtf(expected.x * expected.x + expected.y * expected.y + expected.z * expected.z) * inverseTime;
    if (a_output.speed > g_minSpeedSetting.data.f) {
        a_output.direction = expected.GetPolarAngle() - a_input.heading;
        return true;
    }
    a_output.direction = a_input.direction;
    return true;
}
