// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x673bb0 Actor::CanFly
// Adapted bodies: none
#include "Actor_673bb0.h"

// Tests whether a single bit is set in a flag word.
static inline bool TestBit_673bb0(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1u) != 0;
}

// Returns true if the actor's race flies, the animation graph does not block flight,
// flight is allowed and unblocked in actor state, and current health is positive.
bool Actor::CanFly()
{
    if (!TestBit_673bb0(race->data.flags, 7)) {
        return false;
    }

    bool                graphBlocked = false;
    FixedStrings1544f0* strings = FixedStrings1544f0::GetSingleton();
    GetGraphVariableImpl3(strings->unk3C0, graphBlocked);
    if (graphBlocked) {
        return false;
    }

    const std::uint32_t state2 = actorState2;
    if (!TestBit_673bb0(state2, 12) || TestBit_673bb0(state2, 9)) {
        return false;
    }

    if (GetActorValue(ActorValue::kHealth) > 0.0f) {
        return true;
    }
    return false;
}
