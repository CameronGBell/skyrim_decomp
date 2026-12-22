// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x80ae40 CombatTrackTargetAimController::Clone
// Adapted bodies: none.
#include "CombatTrackTargetAimController_80ae40.h"

// Clone this track-target aim controller and register the copy with its owner when present.
CombatTrackTargetAimController* CombatTrackTargetAimController::Clone()
{
    CombatTrackTargetAimController* clone = new CombatTrackTargetAimController(*this);
    if (clone->owner28 != nullptr) {
        clone->owner28->RegisterController(clone);
    }
    return clone;
}
