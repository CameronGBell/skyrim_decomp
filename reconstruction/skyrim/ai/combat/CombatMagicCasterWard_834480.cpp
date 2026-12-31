// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x834480 CombatMagicCasterWard::Function834480
// result, attacker, limit: GUESS(low)
// Adapted bodies: CombatMagicCasterWard::Function834480, from the sibling source named in the header (CC0-1.0)
#include "CombatMagicCasterWard_834480.h"

// guess: tells whether to drop the ward. That is so when the caster has little magicka left, or when no threat was found
// for as long as the cooldown lasts. A threat stops the timer; without one a stopped timer is started.
bool CombatMagicCasterWard::Function834480(CombatController_834000* a_controller)
{
    bool                  result = false;
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    const float           limit = g_wardMagickaLimit20a2cc8;
    if (GetActorValuePercentage(attacker.actor, kActorValueMagicka) < limit) {
        result = true;
    } else if (!cooldownTimer.IsStarted() || cooldownTimer.IsExpired()) {
        if (CheckForThreat(a_controller, true) || Function834b30(a_controller)) {
            cooldownTimer.Stop();
        } else if (cooldownTimer.IsStarted()) {
            result = true;
        } else {
            cooldownTimer.Start(g_wardCooldown20a2c98);
        }
    }
    return result;
}
