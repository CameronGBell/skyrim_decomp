// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21b020 BipedAnim_21b020::AttachTorch
// Adapted bodies: none.
#include "BipedAnim_21b020.h"

// Puts a light form into the hand slot, or into the shield slot, after refreshing that slot.
void BipedAnim_21b020::AttachTorch(TESForm* a_form, bool a_useShieldSlot)
{
    constexpr std::int32_t kHandToHandMelee = 32;  // guess: the torch counts as the bare hand here
    constexpr std::int32_t kNoSlot = -1;

    if (!a_form || a_form->formType != kFormTypeLight) {
        return;
    }
    const ReferencePtr reference(actorRef);
    if (!reference) {
        return;
    }
    const std::int32_t slot = a_useShieldSlot ? reference->GetShieldObjectSlot() : kHandToHandMelee;
    if (slot == kNoSlot) {
        return;
    }
    if (!g_bipedRefreshBlocked31df320) {
        RefreshPart(objects[slot], true, nullptr);
    }
    objects[slot].item = a_form;
    objects[slot].part = static_cast<TESObjectLIGH_21b020*>(a_form);
}
