// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7416b0 PlayerCharacter::Function7416b0
// Adapted bodies: none in this file
#include "PlayerCharacter_7416b0.h"

// Hides the model in a slot of a body when it is a shield or a light.
inline void HideShieldOrLight(const BSTSmartPointer<BipedAnim>& a_biped, std::int32_t a_slot)
{
    if (a_biped && a_slot != kNone) {
        NiAVObject* const object = a_biped->objects[a_slot].partClone.get();
        if (object) {
            const TESForm* const item = a_biped->objects[a_slot].item;
            if (item && (item->formType == FormType::Armor || item->formType == kLightFormType)) {
                object->SetAppCulled(true);
            }
        }
    }
}

// Hides what the shield hand holds in both views, once the weapon is drawn.
void PlayerCharacter::Function7416b0()
{
    if (actorState2.weaponState >= WEAPON_STATE::kDrawn) {
        const std::int32_t slot = GetShieldObjectSlot();
        BSTSmartPointer<BipedAnim> biped(GetBiped1(false));
        HideShieldOrLight(biped, slot);
        biped = GetBiped1(true);
        HideShieldOrLight(biped, slot);
    }
}
