// Near miss: 72.67% | register-schedule
// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layout; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x86b3d0 TESObjectREFR::IsTargetInReach
// Adapted bodies: none
#include "include/86b3d0/TESObjectREFR_86b3d0.h"

// Takes the longest reach of the character's equipped hostile-use objects, falls back to the scaled
// unarmed reach when both hands are empty, adds both references' extents and the extra reach, and
// tells whether the target lies closer than that.
bool TESObjectREFR::IsTargetInReach(Character* character, TESObjectREFR* target, float extraReach)
{
    if (!character || !target || !character->currentProcess) {
        return false;
    }

    float reach = 0.0f;
    AIProcess::EquippedFormArray* forms = character->currentProcess->GetEquippedForms();
    if (forms && !forms->empty()) {
        for (AIProcess::EquippedObject& entry : *forms) {
            TESForm* object = entry.object;
            if (object && object->IsHostileUse86b1b0()) {
                float minReach = 0.0f;
                float maxReach = 0.0f;
                character->GetEquippedObjectReach86aca0(object, &minReach, &maxReach, nullptr);
                reach = reach > maxReach ? reach : maxReach;
            }
        }
    }

    if (reach == 0.0f) {
        if (character->currentProcess && !character->currentProcess->GetEquippedLeftHand() && !character->currentProcess->GetEquippedRightHand()) {
            const float scale = character->GetScale();
            reach = character->Function6874a0() * scale;
        }
    }

    if (reach > 0.0f) {
        reach += character->GetExtraReach8669a0(target);
        if (reach > 0.0f) {
            const BGSWorldLocation from = character->GetWorldLocation();
            const BGSWorldLocation to = target->GetWorldLocation();
            const float range = reach + extraReach;
            return from.GetDistanceSquared(to) < range * range;
        }
    }
    return false;
}
