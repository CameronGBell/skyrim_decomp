// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc40e80 hkpEaseConstraintsAction::ApplyAction
// Adapted bodies: none
#include "hkpEaseConstraintsAction_c40e80.h"

// Eases the limits back while the time runs; restores them and removes itself at the end.
void hkpEaseConstraintsAction::ApplyAction(const hkStepInfo& a_stepInfo)
{
    if (duration <= 0.0f) {
        if (duration == 0.0f) {
            world->RemoveAction(this);
        }
        return;
    }
    const float factor = a_stepInfo.deltaTime / (duration - timePassed);
    timePassed += a_stepInfo.deltaTime;
    if (timePassed >= duration) {
        RestoreConstraints(0.0f);
        entities[0]->world->RemoveAction(this);
    } else {
        std::int32_t offset = 0;
        for (std::int32_t i = 0; i < originalConstraints._size; ++i) {
            offset += EaseConstraint(originalConstraints[i], &originalLimits[offset], factor);
        }
    }
}
