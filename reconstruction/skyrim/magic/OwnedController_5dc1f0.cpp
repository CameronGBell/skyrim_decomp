// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x5dc1f0 OwnedController::GetAttachRoot
// CI hash: 0x5dc1f0 ?GetAttachRoot@OwnedController@@UEAAPEAVNiAVObject@@XZ
// Adapted bodies: none
#include "OwnedController_5dc1f0.h"

// The stored attach root when there is one, otherwise the 3D of the target reference, or null.
NiAVObject* OwnedController::GetAttachRoot()
{
    NiAVObject* root = unk28;
    if (!root) {
        TESObjectREFR* target = GetTargetReference();
        root = target ? target->Get3D2() : nullptr;
    }
    return root;
}
