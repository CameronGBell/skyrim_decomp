// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f4a50 TESObjectREFR::IsCrimeToActivate
// Adapted bodies: none.
#include "TESObjectREFR_2f4a50.h"

// Determine whether activation is a crime, including entry through a door.
bool TESObjectREFR::IsCrimeToActivate()
{
    bool crime = false;
    auto* lock = activationDoorLock();
    if (base->kind == 0x1d) {
        if (!activationPermitted(crimeActivationPlayer, true, nullptr)) {
            if (activationExempt(crimeActivationPlayer, 0, nullptr)) {
                return false;
            }
            if (lock && (lock->flags & 1)) {
                crime = true;
            } else if (auto* link = activationTeleport()) {
                auto* cell = link->destination();
                if (cell && cell->owner() && (cell->flags & 1) && !cell->exempt()) {
                    crime = true;
                } else {
                    crime = false;
                }
            }
        } else {
            auto* link = activationTeleport();
            auto* cell = link ? link->destination() : nullptr;
            if (cell && cell->owner() && (cell->flags & 1) && !cell->exempt()
                && !cell->allows(crimeActivationPlayer)) {
                crime = true;
            } else {
                crime = false;
            }
        }
    } else if (base->kind == 0x28) {
        if (base->usable() && !activationPermitted(crimeActivationPlayer, true, nullptr)) {
            crime = true;
        } else {
            crime = false;
        }
    } else if (base->kind == 0x2b && crimeActivationPlayer->restricted()
        && !dispatch->checkAccess(this, false) && !activationPermitted(crimeActivationPlayer, true, nullptr)) {
        crime = true;
    } else if (!activationPermitted(crimeActivationPlayer, true, nullptr)) {
        crime = true;
    }
    return crime;
}
