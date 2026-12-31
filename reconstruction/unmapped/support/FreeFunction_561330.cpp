// Source exposure: mixed (the pinned image listing, community headers, sibling sources and CrashLogger names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x561330 CheckCombatStop561330
// CI hash: 0x561330 ?CheckCombatStop561330@@YA_NPEAVCombatController@@@Z
// Adapted bodies: none.
#include "FreeFunction_561330.h"

// guess: a missing target allows combat to end unless the attacker is still striking.
bool CheckCombatStop561330(CombatController* a_controller)
{
    if (a_controller->stoppedCombat) {
        return true;
    }

    const CombatActorLock target(a_controller->GetTarget());
    if (!target.actor) {
        const CombatActorLock attacker(a_controller->GetAttacker());
        if (!IsMeleeAttackState(attacker.actor) && !attacker.actor->IsBashing()) {
            return true;
        } else {
            a_controller->unk41 = true;
            return false;
        }
    }
    a_controller->unk41 = false;
    return false;
}
