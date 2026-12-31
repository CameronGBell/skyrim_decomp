// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x721850 ActorProcess::SetAnimationGraphManager721850
// Adapted bodies: none
#include "ActorProcess_721850.h"

// Gives the actor another animation graph manager. False without the data to keep it in.
bool ActorProcess::SetAnimationGraphManager721850(const BSAnimationGraphManagerPtr& a_manager)
{
    bool result = false;
    if (middleHigh) {
        const BSAnimationGraphManagerPtr previous(middleHigh->animationGraphManager);
        middleHigh->animationGraphManager = a_manager;
        if (a_manager) {
            middleHigh->animationVariableCache = &a_manager->variableCache;
            BSSpinLockGuard guard(middleHigh->animationSetLock);
            if (middleHigh->animationSets[kHandSet].objects.count != 0) {
                middleHigh->leftHandType = GetEquippedItemTypeId(GetEquippedLeftHand());
                middleHigh->rightHandType = GetEquippedItemTypeId(GetEquippedRightHand());
            }
        } else if (previous) {
            middleHigh->animationVariableCache = nullptr;
            middleHigh->Function7338f0();
        }
        result = true;
    }
    return result;
}
