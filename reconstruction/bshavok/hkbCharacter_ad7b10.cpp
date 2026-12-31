// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkbContext_ad7b10.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xad7b10 hkbCharacter::DeactivateGraph
// CI hash: 0xad7b10 ?DeactivateGraph@hkbCharacter@@QEAAXXZ
// Adapted bodies: none
#include "hkbCharacter_ad7b10.h"

// Stops the behavior graph if it is running, and brings the drivers back to their start.
void hkbCharacter::DeactivateGraph()
{
    if (behaviorGraph && behaviorGraph->isActive) {
        hkbContext context(this, GetUnk138(), GetUnk130(), nullptr);
        behaviorGraph->Deactivate(context);
        if (footIkDriver) {
            footIkDriver->Reset();
        }
        if (handIkDriver) {
            handIkDriver->Functionafac00();
        }
        if (characterController) {
            characterController->Slot0A();
        }
        if (ragdollDriver) {
            ragdollDriver->Reset();
        }
        Functionad80f0();
    }
}
