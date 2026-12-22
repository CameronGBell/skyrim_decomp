// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6860b0 Actor::Function6860b0
// Adapted bodies: none
#include "Actor_6860b0.h"

// Converts an ActorValueOwner pointer to its owning Actor and returns its container weight.
float Actor::Function6860b0(ActorValueOwner* a_owner)
{
    return static_cast<Actor*>(a_owner)->GetWeightInContainer();
}
