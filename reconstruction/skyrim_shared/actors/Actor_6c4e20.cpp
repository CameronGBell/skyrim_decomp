// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6c4e20 Actor::GetActorValueMax
// TestBit_6c4e20: GUESS(low)
// Adapted bodies: none
#include "Actor_6c4e20.h"

// Tests bit a_bit of a_flags by value.
static inline bool TestBit_6c4e20(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// Returns the maximum value for a_actorValue, using and populating AIProcess::cachedValues when bit 19 is set.
float Actor::GetActorValueMax(std::int32_t a_actorValue) const
{
    ActorValueInfo* info = g_actorValueList6c4e20->actorValues[a_actorValue];
    bool cached = TestBit_6c4e20(info->flags, 19) && currentProcess && currentProcess->cachedValues;
    float value = 0.0f;
    if (cached && currentProcess->cachedValues->GetCachedValue(a_actorValue, value)) {
        return value;
    }
    float result = CalcActorValueMax(a_actorValue);
    if (!cached) {
        return result;
    }
    currentProcess->cachedValues->SetCachedValue(a_actorValue, result);
    return result;
}
