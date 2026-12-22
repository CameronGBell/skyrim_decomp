// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6c9f20 Actor::Function6c9f20
// Adapted bodies: none
#include "Actor_6c9f20.h"

// Converts an ActorValueOwner pointer to its owning Actor and dispatches CalcArmorRating.
float Actor::Function6c9f20(ActorValueOwner* a_owner)
{
    return static_cast<Actor*>(a_owner)->CalcArmorRating();
}
