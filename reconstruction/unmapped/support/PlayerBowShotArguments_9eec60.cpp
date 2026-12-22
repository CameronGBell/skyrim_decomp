// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9eec60 PlayerBowShotArguments::vfunc_1
// Adapted bodies: none.
#include "PlayerBowShotArguments_9eec60.h"

// Fill the four event arguments with the weapon, ammunition, shot power and draw flag.
bool PlayerBowShotArguments::vfunc_1(PlayerBowShotOutput& output)
{
    PlayerBowShotScope scope;
    PlayerBowShotWeapon* weapon = nullptr;
    if (event->weaponID) {
// NOTE: Nonzero event IDs are assumed to resolve to live forms.
        auto* form = PlayerBowShotLookup(event->weaponID);
        if (form->kind == 41) {
            weapon = static_cast<PlayerBowShotWeapon*>(form);
        }
    }
    PlayerBowShotAmmo* ammo = nullptr;
    if (event->ammoID) {
        auto* form = PlayerBowShotLookup(event->ammoID);
        if (form->kind == 42) {
            ammo = static_cast<PlayerBowShotAmmo*>(form);
        }
    }

    output.Resize(4);
    output.values[0].Assign(PlayerBowShotValue(weapon, context));
    output.values[1].Assign(PlayerBowShotValue(ammo, context));
    output.values[2].Assign(PlayerBowShotValue(event->power));
    output.values[3].Assign(PlayerBowShotValue(event->drawn));
    return true;
}
