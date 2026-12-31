// Source exposure: mixed (the pinned image listing; run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations).
// Code origin: adapted from the cited sibling body and the merged twin PathingDoor_4e1950.cpp, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_8_o2.cpp:349
// 0x4e1710 PathingDoor::GetOtherSideHeading
// CI hash: 0x4e1710 ?GetOtherSideHeading@PathingDoor@@UEAA_NAEAM@Z
// Adapted bodies: GetOtherSideHeading from the cited sibling source (CC0-1.0), in the form of the merged GetOtherSideDoor; the header's bodies are named there
#include "PathingDoor_4e1710.h"

// Gives the direction someone faces after using the door this one leads to; false when it leads nowhere.
bool PathingDoor::GetOtherSideHeading(float& a_heading)
{
    bool               found = false;
    ObjectRefHandlePtr door(GetDoorHandle());
    if (door) {
        ObjectRefHandlePtr otherDoor(door->GetLinkedDoorHandle());
        if (otherDoor) {
            a_heading = otherDoor->GetTeleportRotation().z;
            found = true;
        }
    }
    return found;
}
