// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x562740 CombatController_562740::SetInactive
// CI hash: 0x562740 ?SetInactive@CombatController_562740@@QEAAX_N@Z
// Adapted bodies: none.
#include "CombatController_562740.h"

// Changes the inactive flag and passes the opposite on to the attacker.
void CombatController_562740::SetInactive(bool a_inactive)
{
    if (inactive != a_inactive) {
        inactive = a_inactive;
        const CombatActorLock attacker(GetAttackerRef());
        Function68bfe0(attacker.actor, !inactive);
    }
}
