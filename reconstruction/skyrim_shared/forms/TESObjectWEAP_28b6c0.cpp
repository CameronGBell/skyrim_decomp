// Source exposure: mixed (community headers; CrashLogger PDB names and sibling symbol data through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x28b6c0 TESObjectWEAP::CopyFromTemplateWeapon
// Adapted bodies: none
#include "TESObjectWEAP_28b6c0.h"

#include <string.h>

#include "../../bscore/AutoMemContext.h"

// Takes over what a weapon has from its template and what its components do not copy: effect model, numbers, sounds and node name.
void TESObjectWEAP::CopyFromTemplateWeapon(TESObjectWEAP* a_template)
{
    reinterpret_cast<BSFixedString&>(embeddedNode).Copy(reinterpret_cast<const BSFixedString&>(a_template->embeddedNode));
    if (a_template->impactEffectData) {
        AutoMemContext context(kFormContext);
        if (!impactEffectData) {
            impactEffectData = new ImpactEffectData;
        }
        impactEffectData->model.CopyComponent(&a_template->impactEffectData->model);
        AttachImpactShader(a_template->GetImpactShader());
    }
    impactDataSet = a_template->impactDataSet;
    firstPersonModelObject = a_template->firstPersonModelObject;
    memcpy_s(&weaponData, sizeof(weaponData), &a_template->weaponData, sizeof(weaponData));
    if (a_template->weaponData.rangedData) {
        // The block of the template must not be shared.
        weaponData.rangedData = nullptr;
        CopyRangedData288df0(&weaponData.rangedData, a_template->weaponData.rangedData);
    }
    memcpy_s(&criticalData, sizeof(criticalData), &a_template->criticalData, sizeof(criticalData));
    attackSound = a_template->attackSound;
    attackSound2D = a_template->attackSound2D;
    attackLoopSound = a_template->attackLoopSound;
    attackFailSound = a_template->attackFailSound;
    idleSound = a_template->idleSound;
    equipSound = a_template->equipSound;
    unequipSound = a_template->unequipSound;
    soundLevel = a_template->soundLevel;
}
