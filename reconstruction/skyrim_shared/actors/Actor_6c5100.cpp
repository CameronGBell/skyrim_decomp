// Source exposure: mixed (the pinned image listing and its class tables; community headers; CrashLogger PDB names; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6c5100 Actor::ModBaseActorValue
// CI hash: 0x6c5100 ?ModBaseActorValue@Actor@@UEAAXW4ActorValue@@M@Z
// Adapted bodies: none
#include "Actor_6c5100.h"

// Changes the base value of an actor value by an amount.
void Actor::ModBaseActorValue(ActorValue a_akValue, float a_value)
{
    ModBaseValue(a_akValue, a_value);
}
