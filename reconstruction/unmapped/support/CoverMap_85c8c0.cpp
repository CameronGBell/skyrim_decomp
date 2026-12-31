// Source exposure: mixed (community names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Cookbook: 0x85c8c0 48
// 0x85c8c0 CoverMap_85c8c0::GetAngles
// CI hash: 0x85c8c0 ?GetAngles@CoverMap_85c8c0@@QEAA_NIUHandle85c8c0@@MPEAUAngleRange85c8c0@@@Z
// Adapted bodies: none
#include "CoverMap_85c8c0.h"

namespace
{
    constexpr float kPi = 3.14159274f;
    constexpr float kTwoPi = 6.28318548f;

    // Brings an angle into one turn.
    inline float WrapAngle85c8c0(float a_angle)
    {
        while (a_angle < 0.0f) {
            a_angle += kTwoPi;
        }
        while (a_angle > kTwoPi) {
            a_angle += -kTwoPi;
        }
        return a_angle;
    }
}

// Asks the users stored under the key. When there are none, the whole circle around the angle is open.
bool CoverMap_85c8c0::GetAngles(std::uint32_t a_key, Handle85c8c0 a_user, float a_angle, AngleRange85c8c0* a_range)
{
    ReadLock85c8c0 guard(lock);

    bool                    found = true;
    CoverUsers85c8c0* const users = Find(a_key);
    if (users) {
        found = users->Function85b750(a_user, a_angle, a_range);
    } else {
        AngleRange85c8c0 range;
        range.middle = a_angle;
        range.width = kTwoPi;
        range.least = WrapAngle85c8c0(a_angle - kPi);
        range.most = WrapAngle85c8c0(a_angle + kPi);
        *a_range = range;
    }
    return found;
}
