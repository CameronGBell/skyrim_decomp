// Near miss: 53.8% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf501f0 NiControllerManager::AddSequence
// Adapted bodies: none
#include "include/f501f0/NiControllerManager.h"

// Attaches a sequence to this manager, names it, and registers it in the sequence table.
bool NiControllerManager::AddSequence(NiControllerSequence* a_sequence, const BSFixedString& a_name, bool a_storeTargets)
{
    if (!this || a_sequence->owner) {
        return false;
    }
    a_sequence->owner = this;
    if (a_sequence->accumRootName.HasValue()) {
        a_sequence->accumRootName.Copy(target->name);
    }
    if (a_storeTargets) {
        if (!Functionf577c0(a_sequence, target)) {
            a_sequence->owner = nullptr;
            return false;
        }
    }
    if (a_name.value) {
        a_sequence->name.Copy(a_name);
    }
    sequenceArray.AddLastEmpty(NiPointer<NiControllerSequence>(a_sequence));
    BSFixedString name(a_sequence->name);
    PreviousValueFunctor_f501f0 previousValue;
    stringMap.SetAtImpl(name, a_sequence, previousValue);
    return true;
}
