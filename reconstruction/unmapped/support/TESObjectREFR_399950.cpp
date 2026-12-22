// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x399950 TESObjectREFR::sub_14033A4C0
// CI hash: 0x399950 ?sub_14033A4C0@TESObjectREFR@@QEBAIXZ
// Adapted bodies: none.
#include "TESObjectREFR_399950.h"

// Resolve the form ID through any extra data and inherited templates.
unsigned TESObjectREFR::sub_14033A4C0() const
{
    auto* form = baseForm;
    if (form->type != 0x2B) {
        return form->formID;
    }

    if (UseExtraForm()) {
        form = extras.GetPrimary();
        if (form && form->traits.HasTrait(7)) {
            form = extras.GetFallback();
        }
    }
    while (form && form->traits.HasTrait(7)) {
        form = form->traits.GetParent();
        if (form && form->type != 0x2B) {
            form = nullptr;
        }
    }
    return form ? form->formID : 0;
}
