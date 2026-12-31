// Source exposure: mixed (community and sibling declarations through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x90fa80 CarryLimits90fa80::SetReference
// CI hash: 0x90fa80 ?SetReference@CarryLimits90fa80@@QEAAXAEBV?$BSPointerHandle@VTESObjectREFR@@@@@Z
// Adapted bodies: none
#include "CarryLimits90fa80.h"

// The first two numbers are the widest range in every case.
void CarryLimits90fa80::SetReference(const BSPointerHandle<TESObjectREFR>& a_handle)
{
    const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> reference(a_handle);
    Actor90fa80* const actor = reference ? static_cast<Actor90fa80*>(reference->AsActor()) : nullptr;
    if (actor && !actor->IsDead(false)) {
        InventoryChanges90fa80* const changes = actor->MakeInventoryChanges();
        carried = changes ? changes->GetInventoryWeight() : 0.0f;
        limit = actor->GetTotalCarryWeight_1405E1860();
    } else {
        carried = 0.0f;
        limit = FLT_MAX;
    }
    lowest = 0.0f;
    highest = FLT_MAX;
}
