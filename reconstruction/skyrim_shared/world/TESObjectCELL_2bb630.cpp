// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; the headers the header includes).
// Code origin: original reconstruction from the pinned image listing; follows TESObjectCELL_2bb860
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2bb630 TESObjectCELL::Function2bb630
#include "TESObjectCELL_2bb630.h"

// Checks whether the NPC reference is allowed by the cell's ownership: either its owner matches
// the cell owner, or its effective NPC (owner if NPC, else base object) passes IsOwnerOrInOwningFaction.
bool TESObjectCELL::Function2bb630(TESObjectREFR* a_ref)
{
    bool result = false;
    if (a_ref && a_ref->baseObject->formType == FormType::NPC) {
        TESForm* refOwner = a_ref->Function300440();
        TESNPC* target = static_cast<TESNPC*>(refOwner);
        if (!refOwner || refOwner->formType != FormType::NPC) {
            if (refOwner && GetOwner() == refOwner) {
                result = true;
            }
            target = static_cast<TESNPC*>(a_ref->baseObject);
        }
        if (!result) {
            result = IsOwnerOrInOwningFaction(target);
        }
    }
    return result;
}
