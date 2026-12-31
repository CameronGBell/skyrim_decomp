// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; the pinned image listing; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e65e0 Function6e65e0
// CI hash: 0x6e65e0 ?Function6e65e0@@YA_NPEAVTESObjectREFR@@PEAVActor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: none known.
#include "FreeFunction_6e65e0.h"

// 0x6e65e0
// Has a living actor work a locked door that the actor owns; the answer is false in every case.
bool Function6e65e0(TESObjectREFR* a_door, Actor* a_actor)
{
    if (a_actor && !a_actor->IsDead(false) && a_door && a_door->data.objectReference->formType == kDoor) {
        bool useFaction = false;
        if (a_door->GetTeleportData()) {
            useFaction = true;
        }
        if (a_door->IsAnOwner(a_actor, useFaction, true) && a_door->GetLock()) {
            a_door->Function301540();
            if (DoorTeleportData* teleport = a_door->GetTeleportData()) {
                Function191c00(teleport->linkedDoor, a_door, false);
            }
        }
    }
    return false;
}
