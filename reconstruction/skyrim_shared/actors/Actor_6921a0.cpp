// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6921a0 Actor::Func139
// CI hash: 0x6921a0 ?Func139@Actor@@QEAAPEAVTESAmmo@@XZ
// Adapted bodies: none
#include "Actor_6921a0.h"

// Returns the actor's equipped ammo, resolving bow or crossbow ammo from inventory when not yet cached on AIProcess.
TESAmmo* Actor::Func139()
{
    TESObjectWEAP* weap = GetEquippedWeapon(false);
    if (currentProcess)
    {
        TESAmmo* ammo = currentProcess->Function721330();
        if (ammo)
        {
            return ammo;
        }
        if (weap)
        {
            if (weap->animationType == 7)
            {
                ammo = currentProcess->Function721400(Slot7F());
            }
            else if (weap->animationType == 9)
            {
                ammo = currentProcess->Function721640(Slot7F());
            }
        }
        currentProcess->Function721350(ammo);
        return ammo;
    }
    return nullptr;
}
