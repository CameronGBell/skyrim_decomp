// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling game code through bscore/BSTArray_301750.h; the pinned image listing).
// Code origin: drafted from the pinned image listing
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa00f50 Actor::IsEquipped
#include "Actor_a00f50.h"

// Whether the actor wears an object or, for a list of forms, any object of the list.
bool Actor::IsEquipped(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, TESForm* a_item)
{
    if (a_item) {
        InventoryChanges* const changes = a_self->GetInventoryChanges();
        if (changes) {
            if (a_item->formType == FormType::FormList) {
                BSTArray<TESForm*>& forms = static_cast<BGSListForm*>(a_item)->forms;
                bool                isEquipped = false;
                for (BSTArray<TESForm*>::iterator it = forms.begin(); it != forms.end();) {
                    TESForm* const form = *it;
                    if (form->IsBoundObject() && changes->FindEntry234260(form, nullptr, false)) {
                        isEquipped = true;
                        it = forms.end();
                    } else {
                        ++it;
                    }
                }
                return isEquipped;
            }
            return changes->FindEntry234260(a_item, nullptr, false) != nullptr;
        }
        return false;
    }

    a_vm->TraceStack(g_noItemText19955c8, a_stackId, kErrorSeverity);
    return false;
}
