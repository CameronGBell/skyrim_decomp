// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x4434d0 Function4434d0
// CI hash: 0x4434d0 ?Function4434d0@@YA_NW4ActorValue@@PEAM@Z
// Adapted bodies: none
#include "FreeFunction_4434d0.h"

// Writes the fixed default of the actor value, if it has one, and says whether it does.
bool Function4434d0(ActorValue a_stat, float* a_value)
{
    if (static_cast<std::int32_t>(a_stat) == -1) {
        return false;
    }
    bool hasDefault = false;
    *a_value = 0.0f;
    const std::uint32_t flags = g_actorValueList219dec8->actorValues[static_cast<std::int32_t>(a_stat)]->flags;
    if (TestBit(flags, kZeroDefaultBit)) {
        hasDefault = true;
    } else if (TestBit(flags, kOneDefaultBit)) {
        *a_value = 1.0f;
        hasDefault = true;
    } else if (TestBit(flags, kHundredDefaultBit)) {
        *a_value = 100.0f;
        hasDefault = true;
    }
    return hasDefault;
}
