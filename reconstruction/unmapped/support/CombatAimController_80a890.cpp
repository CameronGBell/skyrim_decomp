// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x80a890 CombatAimController::Clone
// Adapted bodies: none
#include "CombatAimController_80a890.h"

// Constructs a copy of this combat aim controller and registers the clone with its owner when present.
CombatAimController* CombatAimController::Clone()
{
    CombatAimController* clone = new CombatAimController(*this);
    if (clone->owner28 != nullptr)
    {
        clone->owner28->RegisterClone(clone);
    }
    return clone;
}
