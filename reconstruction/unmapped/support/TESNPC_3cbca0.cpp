// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3cbca0 TESNPC::dtor_deleting
// CI hash: 0x3cbca0 ??_GTESNPC@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "TESNPC_3cbca0.h"

// Remove the actor from the registry and stop receiving events during destruction.
TESNPC::~TESNPC()
{
    clear();
    if (test(flags, 2)) {
        TESNPCRegistry.unlink(this);
    }
    if (TESNPCManager) {
        TESNPCManager->events.remove(this);
    }
}
