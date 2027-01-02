// Source exposure: mixed (the pinned image listing; community declarations; the Fallout 3 and New Vegas siblings, opened while drafting).
// Code origin: reconstructed from the pinned image listing with an adapted body as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the distance and the fade match only under the fast floating-point recipe.
// 0x778a10 PlayerCharacter::UpdateVATSDepthOfField
// CI hash: 0x778a10 ?UpdateVATSDepthOfField@PlayerCharacter@@QEAAXXZ
// Adapted bodies: PlayerCharacter::UpdateVATSDepthOfField, from the Fallout 3 sibling below (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00760000_o2.cpp:59987
// PlayerCharacter::UpdateVATSDepthOfField, distance, strength, wantedStrength, step, target: GUESS(low); the sibling has no name for the function
#include "PlayerCharacter_778a10.h"

// Fades the depth of field in while VATS has a target in focus and out when it has none.
// It lies at the target's distance, or at zero without a target.
void PlayerCharacter::UpdateVATSDepthOfField()
{
    float distance = 0.0f;
    if (!vatsDOFInstance) {
        vatsDOFInstance = ImageSpaceModifierInstanceDOF::CreateAndRegister(
            0.0f, fVATSDOFRange.data.f, ImageSpaceModifierInstanceDOF::DepthOfFieldMode::kFrontBack, 0.0f, 0.0f);
        if (vatsDOFInstance) {
            vatsDOFInstance->SetKeepOnClear(true);
        }
    }

    // NOTE: original: the new instance is tested above, but used from here on without a test.
    float strength = vatsDOFInstance->strength;
    float wantedStrength = 0.0f;
    if (g_vats31a5720->IsInTargetFocusMode()) {
        if (const Actor* const target = g_vats31a5720->target.get()) {
            wantedStrength = fVATSDOFStrengthCap.data.f;
            distance = target->DistanceTo(this);
        }
    }

    if (wantedStrength != strength) {
        const float step = g_frameTime3275608 / fVATSDOFSwitchSeconds.data.f;
        if (wantedStrength > strength) {
            strength += step;
        } else {
            strength -= step;
        }
        if (strength > fVATSDOFStrengthCap.data.f) {
            strength = fVATSDOFStrengthCap.data.f;
        } else if (strength < 0.0f) {
            strength = 0.0f;
        }
    }
    vatsDOFInstance->strength = strength;
    vatsDOFInstance->data.data[ImageSpaceModData::kDOFDistance] = distance;
}
