// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the body follows the merged skyrim/magic/ActiveMagicEffect_9fba70.cpp, which has the same filter checks for a different script type
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa44740 papyrus::ObjectReference::AddInventoryEventFilter
// Adapted bodies: none
#include "ObjectReference_a44740.h"

// Adds a form list or an inventory item type to the reference's inventory event filter; a reference filter counts by its base object.
// Logs an error when the reference has no container or the filter has another type, and errors on the stack for a None filter.
void papyrus::ObjectReference::AddInventoryEventFilter(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESForm* a_filter)
{
    if (a_filter) {
        if (a_self->GetContainer()) {
            const TESObjectREFR* const ref = a_filter->AsReference2();
            const FormType type = ref ? ref->baseObject->formType : a_filter->formType;
            if (type == FormType::FormList || IsInventoryFormType(type)) {
                const VMHandle handle = a_vm->GetObjectHandlePolicy()->GetHandleForObject(
                    static_cast<std::uint32_t>(FormType::Reference), a_self);
                g_skyrimVM21a36e0->AddInventoryEventFilter(handle, *a_filter);
            } else {
                WritePapyrusLog(a_filter, kText1992d48, a_vm, a_stackId, Severity::kError);
            }
        } else {
            WritePapyrusLog(a_self, kText19aaf38, a_vm, a_stackId, Severity::kError);
        }
    } else {
        a_vm->TraceStack(kText19aaf78, a_stackId, Severity::kError);
    }
}
