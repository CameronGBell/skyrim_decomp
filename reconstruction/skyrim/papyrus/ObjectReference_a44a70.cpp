// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa44a70 papyrus::ObjectReference::AddDependentAnimatedObjectReference
// Adapted bodies: none
#include "ObjectReference_a44a70.h"

// Adds a_dependent as a dependent animated object of the reference: when both have an animation graph manager it
// returns the managers' result and records a_dependent in the reference's extra data and marks the game-only extra data changed. Logs an error against the reference or a_dependent that has no
// manager, errors on the script stack when a_dependent is None, and returns false in those cases.
bool papyrus::ObjectReference::AddDependentAnimatedObjectReference(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESObjectREFR* a_dependent)
{
    bool result = false;
    BSTSmartPointer<BSAnimationGraphManager> selfManager;
    BSTSmartPointer<BSAnimationGraphManager> dependentManager;
    if (a_self->GetAnimationGraphManagerImpl(selfManager)) {
        if (a_dependent) {
            if (a_dependent->GetAnimationGraphManagerImpl(dependentManager)) {
                result = selfManager.ptr->Functionbc0e60(dependentManager, false);
                a_self->extraList.Function15f490(a_dependent);
                a_self->AddChange(TESObjectREFR::ChangeFlags::kGameOnlyExtra);
            } else {
                WritePapyrusLog(a_dependent, kText19aafd8, a_vm, a_stackId, Severity::kError);
            }
        } else {
            a_vm->TraceStack(kText19ab008, a_stackId, Severity::kError);
        }
    } else {
        WritePapyrusLog(a_self, kText19ab030, a_vm, a_stackId, Severity::kError);
    }
    return result;
}
