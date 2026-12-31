// Source exposure: mixed (the pinned image listing; names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x817e20 Function817e20
// CI hash: 0x817e20 ?Function817e20@@YAMPEBUTimedLocation817e20@@PEBVBGSWorldLocation@@@Z
// Adapted bodies: none
#include "FreeFunction_817e20.h"

// The smaller of a value and a limit.
inline float Min(float a_value, float a_max)
{
    float result = a_value;
    if (a_value >= a_max) {
        result = a_max;
    }
    return result;
}

// Rates a noted place as seen from another one: its faded value, less a penalty for the distance.
float Function817e20(const TimedLocation817e20* a_location, const BGSWorldLocation* a_from)
{
    constexpr float kMaxDistanceSquared = 4096.0f * 4096.0f;
    constexpr float kDistanceWeight = 1.0f / (600.0f * 600.0f);

    const float left = a_location->value - (g_clock324430c - a_location->time);
    return left - Min(a_from->GetDistanceSquared(*a_location), kMaxDistanceSquared) * kDistanceWeight;
}
