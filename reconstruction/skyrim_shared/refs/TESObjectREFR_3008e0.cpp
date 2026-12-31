// Source exposure: mixed (community declarations; sibling names and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the merged TESObjectREFR_300740.cpp has the same steps for the owner.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3008e0 TESObjectREFR::SetOwnerRank3008e0
// Adapted bodies: none
#include "TESObjectREFR_3008e0.h"

// Sets the rank an owning faction asks for and takes it off the reference on the other side of its teleport.
void TESObjectREFR::SetOwnerRank3008e0(std::int32_t a_rank)
{
    extraList.SetOwnerRank(a_rank);
    AddChange(kOwnershipChange);

    DoorTeleportData*     teleport = extraList.GetTeleportData();
    const ObjectRefHandle noHandle{g_nullRefHandle219e55c};
    RefPtr17ed00          linkedDoor(noHandle);
    teleport->Function304ae0(linkedDoor);
    TESObjectREFR* linked = linkedDoor.get();
    if (linked) {
        linked->extraList.SetOwnerRank(kNoRank);
        linked->AddChange(kOwnershipChange);
    }
}
