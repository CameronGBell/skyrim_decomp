// Source exposure: mixed (community declarations; FO4 layout names, through the merged header; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the unit of this project named under Adapted bodies, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, after its twin 0x4e1200 (skyrim_shared/pathfinding/PathingDoor_4e0f60.cpp)
// 0x4e1860 PathingDoor::GetExtraCost
// CI hash: 0x4e1860 ?GetExtraCost@PathingDoor@@UEAAMXZ
#include "PathingDoor_4e1860.h"

// A fixed extra when the door's base form says so; nothing otherwise, or when the door reference no longer exists.
float PathingDoor::GetExtraCost()
{
    constexpr float kExtraDoorCost = 150.0f;

    float                    cost = 0.0f;
    const ObjectRefHandlePtr door(GetDoorHandle());
    if (door) {
        const TESObjectDOOR* base = static_cast<TESObjectDOOR*>(door->objectReference);
        if (base && base->Function2830d0()) {
            cost = kExtraDoorCost;
        }
    }
    return cost;
}
