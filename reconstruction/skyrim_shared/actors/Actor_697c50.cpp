// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x697c50 Actor::Decapitate
// CI hash: 0x697c50 ?Decapitate@Actor@@QEAAXXZ
// Adapted bodies: none
#include "Actor_697c50.h"

// Decapitates the actor if its head is intact and its race supports decapitation for its sex.
void Actor::Decapitate()
{
    if (!IsLimbGone(1) && race->Function3e7cb0(data.objectReference->IsFemale()))
    {
        std::int32_t sex = data.objectReference->IsFemale();
        Slot57(race->decapitateArmors[sex], 1, nullptr, true, false, false);
        Function2ef690(1, this, 2, 1, false);
        g_taskQueueInterface->Function668a90(this);
    }
}
