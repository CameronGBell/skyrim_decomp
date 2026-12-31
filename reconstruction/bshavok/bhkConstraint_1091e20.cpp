// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; Fallout 4 PDB names and sibling sources through the included shared headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing, using the shared action declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1091e20 bhkConstraint::MoveToWorld
// CI hash: 0x1091e20 ?MoveToWorld@bhkConstraint@@UEAA_NPEAVbhkWorld@@@Z
// Adapted bodies: none.
#include "bhkConstraint_1091e20.h"

// Detach when the destination is null. Report a request to attach to a different world.
bool bhkConstraint::MoveToWorld(bhkWorld* a_world)
{
    hkReferencedObject* constraint = referencedObject;
    bool added = false;
    if (constraint) {
        if (a_world) {
            hkpWorld* current = GetWorld1();
            if (current != a_world->GetWorld1()) {
                RemoveFromCurrentWorld();
                Slot36(a_world, true);
                a_world->AttachConstraint(constraint);
                added = true;
            }
        } else {
            RemoveFromCurrentWorld();
        }
    }
    return added;
}
