// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xae9ab0 hkbClipGenerator::UpdateBinding
// CI hash: 0xae9ab0 ?UpdateBinding@hkbClipGenerator@@QEAAXAEBVhkbContext@@@Z
// Adapted bodies: none
#include "hkbClipGenerator_ae9ab0.h"

// Gives the control the animation binding of the current character.
void hkbClipGenerator::UpdateBinding(const hkbContext& a_context)
{
    void*                      newBinding = nullptr;
    const AnimationBindingSet* bindingSet = a_context.character ? a_context.character->GetBindingSet() : nullptr;
    if (bindingSet && bindingIndex < bindingSet->bindings._size) {
        const AnimationBinding* entry = bindingSet->bindings._data[bindingIndex];
        if (entry) {
            newBinding = entry->binding;
        }
    }
    if (control) {
        control->SetAnimationBinding(newBinding);
    }
    binding = newBinding;
}
