// Source exposure: mixed (the pinned image listing; through the headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3960d0 BGSEntryPointPerkEntry::CheckConditionFilters
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0x3960d0 ?CheckConditionFilters@BGSEntryPointPerkEntry@@UEAA_NIPEAX@Z
// Adapted bodies: none
// forms, allTrue, lock, form, subject: GUESS(low)
#include "BGSEntryPointPerkEntry_3960d0.h"

// Asks the condition of every argument with the form given for it. A form that is no reference is put into one shared temporary
// reference first. An argument without a form passes only when it has no condition.
bool BGSEntryPointPerkEntry::CheckConditionFilters(std::uint32_t a_count, void* a_filters)
{
    if (a_count != entryData.numArgs) {
        return false;
    }
    TESForm** const           forms = static_cast<TESForm**>(a_filters);
    bool                      allTrue = true;
    BSSpinLockGuard           lock(g_lock31e0200);
    for (std::uint32_t i = 0; i < a_count; ++i) {
        if (!allTrue) {
            break;
        }
        TESForm* const form = forms[i];
        const TESObjectREFR* subject = nullptr;
        if (form) {
            if (form->IsBoundObject()) {
                if (!g_ref31e0208) {
                    g_ref31e0208 = new TESObjectREFR();
                    g_ref31e0208->SetTemporary();
                }
                g_ref31e0208->SetObjectReference(static_cast<TESBoundObject*>(form));
                subject = g_ref31e0208.operator->();
            } else {
                subject = form->AsReference2();
            }
        }
        ClearCachedValues340250();
        if (subject) {
            allTrue = conditions[i].IsTrue(const_cast<TESObjectREFR*>(subject), nullptr);
        } else {
            allTrue = conditions[i].head == nullptr;
        }
    }
    return allTrue;
}
