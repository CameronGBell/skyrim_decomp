// Build sse-steam-1-7-104. Source exposure: mixed (community headers; CrashLogger PDB names; a sibling name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x68a980 Actor::Function68a980
// CI hash: 0x68a980 ?Function68a980@Actor@@QEAAPEAXXZ
// Labels: v2
// Adapted bodies: none
#include "Actor_68a980.h"

// Hands what the target of the current package names to Function2e88f0: the target reference's base object, a carried item of
// the wanted type, or the wanted object itself.
void* Actor::Function68a980()
{
    void* result = nullptr;
    if (currentProcess && currentProcess->currentPackage.package) {
        const PackageTarget* target = currentProcess->currentPackage.package->packTarg;
        if (target) {
            // The merged header of Function2e88f0 has a class of its own for the first argument.
            Owner_2e88f0* owner = reinterpret_cast<Owner_2e88f0*>(this);
            TESBoundObject* object = nullptr;
            switch (target->GetTargType()) {
            case kTargetReference:
            case kTargetLinkedReference: {
                // NOTE: original: the counted pointer is gone after this line, the reference is still used.
                TESObjectREFR* reference = ObjectRefPtr(currentProcess->GetCurrentPackage()->GetTarget()).get();
                if (reference) {
                    result = Function2e88f0(owner, reference->GetBaseObject(), reference->formID);
                }
                break;
            }
            case kTargetObjectType:
                if (extraList.GetInventoryChanges()) {
                    std::int32_t count;
                    object = extraList.GetInventoryChanges()->FindObjectOfType(target->GetTargObjectType(), count);
                }
                break;
            case kTargetObject:
                if (target->GetTargObject() && target->GetTargObject()->IsBoundObject()) {
                    object = static_cast<TESBoundObject*>(target->GetTargObject());
                }
                break;
            }
            if (object) {
                result = Function2e88f0(owner, object, 0);
            }
        }
    }
    return result;
}
