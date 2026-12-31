// Source exposure: mixed (the pinned image listing; community headers; sibling sources through merged units; CrashLogger PDB names; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing; the far away skin helper is in the header as listed under Adapted bodies there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// canTrack, trackingDelta, controller, distance, maxDistance: GUESS(low)
// 0x67d590 Actor::UpdateAnimation
// CI hash: 0x67d590 ?UpdateAnimation@Actor@@UEAAXM@Z
// Adapted bodies: none in this file; the header names those it holds
#include "Actor_67d590.h"

// Moves the actor's animation on by a time step, lets an actor that is awake and near enough look at its target, and
// brings the model and the far away skin up to date. Nothing more happens when the actor's model is not in the scene.
void Actor::UpdateAnimation(float a_delta)
{
    Function67da60();
    if (Get3D2() && Get3D2()->parent && currentProcess) {
        TESObjectREFR::UpdateAnimation(a_delta);
        currentProcess->Function723b60(this);

        const bool canTrack = CanTrack();

        // The victim of a kill camera shot looks around at the speed of the shot.
        float trackingDelta = g_frameTime3275608;
        if (g_vats31a5720->VATSMode == VATS::kKillCam && this == g_vats31a5720->target.get()) {
            trackingDelta *= g_vats31a5720->GetTimeScale();
        }

        if (canTrack && GetProcessLevel() == PROCESS_TYPE::kHigh) {
            const bhkCharacterController* const controller = currentProcess->GetCharController();
            if (controller) {
                const float distance = controller->lodDistance;
                if (distance >= 0.0f) {
                    const float maxDistance = race->data.raceSize == RACE_SIZE::kExtraLarge ?
                                                  g_largeActorTrackingRangeSetting209ff48.settingValue.f :
                                                  g_trackingRangeSetting209ff00.settingValue.f;
                    if (distance <= maxDistance) {
                        ProcessTracking(trackingDelta);
                        Slot123(trackingDelta);
                    }
                }
            }
        }

        Function6afef0();
        UpdateFarSkin();
    }
}
