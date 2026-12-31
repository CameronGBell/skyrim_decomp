// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x68c060 Actor::CanAttackActor
// Adapted bodies: none
#include "Actor_68c060.h"

// Returns whether this actor can attack a_target based on identity, flags, and aggression value.
bool Actor::CanAttackActor(Actor* a_target)
{
    if (a_target != this) {
        if (Function6c8d10() && a_target->Function6c8d10()) {
            return true;
        }
        if (a_target != g_actor3230778 &&
            (this == g_actor31df300 || TestFlagBit(boolBits, 26) || TestFlagBit(a_target->boolBits, 26))) {
            return true;
        }
        const auto aggression = static_cast<std::int32_t>(GetActorValue(ActorValue::kAggression));
        return Function68c170(a_target, aggression, true);
    }
    return false;
}
