// Source exposure: mixed (community declarations; the pinned image listing; through AbsorbEffect_5b9f10.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e7340 ValueModifierEffect_5e7340::ModifyOnUpdate
// CI hash: 0x5e7340 ?ModifyOnUpdate@ValueModifierEffect_5e7340@@UEAAXM@Z
// Adapted bodies: none
#include "ValueModifierEffect_5e7340.h"

// Changes the target's actor value by the effect's magnitude for the time that has passed.
void ValueModifierEffect_5e7340::ModifyOnUpdate(float a_delta)
{
    static_assert(offsetof(ValueModifierEffect_5e7340, target) == 0x50, "target offset");

    Actor* const actor = target ? target->GetOwnerActor() : nullptr;
    ModifyActorValue(actor, GetMagnitude() * a_delta, ActorValue::kNone);
}
