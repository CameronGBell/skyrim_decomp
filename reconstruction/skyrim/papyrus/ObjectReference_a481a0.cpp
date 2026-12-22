// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa481a0 papyrus::ObjectReference::RemoveDependentAnimatedObjectReference
// Adapted bodies: none
#include "ObjectReference_a481a0.h"

// Removes a_dependent as a dependent animated object of the reference: when both have an animation graph manager it
// returns the managers' result and drops a_dependent from the reference's extra data. Logs an error against the reference or a_dependent that has no
// manager, errors on the script stack when a_dependent is None, and returns false in those cases.
bool papyrus::ObjectReference::RemoveDependentAnimatedObjectReference(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESObjectREFR* a_dependent)
{
    bool result = false;
    BSTSmartPointer<BSAnimationGraphManager> selfManager;
    BSTSmartPointer<BSAnimationGraphManager> dependentManager;
    if (a_self->GetAnimationGraphManagerImpl(selfManager)) {
        if (a_dependent) {
            if (a_dependent->GetAnimationGraphManagerImpl(dependentManager)) {
                result = selfManager.ptr->Functionbc0fb0(dependentManager);
                a_self->extraList.ReleaseAnimDependent(a_dependent);
            } else {
                WritePapyrusLog(a_dependent, kText19ab900, a_vm, a_stackId, Severity::kError);
            }
        } else {
            a_vm->TraceStack(kText19ab938, a_stackId, Severity::kError);
        }
    } else {
        WritePapyrusLog(a_self, kText19ab968, a_vm, a_stackId, Severity::kError);
    }
    return result;
}
