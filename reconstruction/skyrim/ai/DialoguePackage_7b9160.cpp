// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b9160 DialoguePackage::IsPackageOwner
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x7b9160 ?IsPackageOwner@DialoguePackage@@QEAA_NPEAVActor@@@Z
// Adapted bodies: none
#include "DialoguePackage_7b9160.h"

// Checks whether the given actor matches the dialogue package's owner handle.
bool DialoguePackage::IsPackageOwner(Actor* candidate)
{
    const BSPointerHandleSmartPointer<HandleManager18ff80<Actor>> owner(ownerHandle);
    if (owner.get() == candidate) {
        return true;
    } else {
        return false;
    }
}