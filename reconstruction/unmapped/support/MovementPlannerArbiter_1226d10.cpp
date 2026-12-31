// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x1226d10 MovementPlannerArbiter::dtor_deleting
// CI hash: 0x1226d10 ??_GMovementPlannerArbiter@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MovementPlannerArbiter_1226d10.h"

// Unregisters the planner interface before releasing referenced objects, member arrays, and base subobjects.
MovementPlannerArbiter::~MovementPlannerArbiter()
{
    if (registry != nullptr) {
        registry->RemoveInterface(Obj17b7320::g_unk3351000);
        registry = nullptr;
    }
}
