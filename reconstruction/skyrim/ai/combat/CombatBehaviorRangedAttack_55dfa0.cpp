// Source exposure: mixed (the pinned image listing; through the included headers: its run-time type information, CommonLibSSE-NG declarations, GPL-3.0 CommonLibSSE fork declarations, CrashLogger PDB declarations and sibling decompilation code).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x55dfa0 CombatBehaviorRangedAttack::Enter
// CI hash: 0x55dfa0 ?Enter@CombatBehaviorRangedAttack@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorRangedAttack_55dfa0.h"

// Plays one combat animation (index 5) for the attacker when it can attack at close range, its target is engaged and the aim is close enough;
// lets the running behavior fail otherwise.
void CombatBehaviorRangedAttack::Enter()
{
    const CombatActorLock attacker(g_currentThread_tls_0x6a0->controller->combatController->GetAttackerRef());
    // Only keeps the target alive while the attack starts.
    const CombatActorLock target(g_currentThread_tls_0x6a0->controller->combatController->GetTargetRef());
    bool played = false;
    if (attacker.actor->CanMeleeAttack() && g_currentThread_tls_0x6a0->controller->combatController->GetState()->CheckTargetEngaged()) {
        CombatProjectileAimController* const aim = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextRanged>()->aimController;
        if (!aim || aim->IsWithinAimRadius()) {
            const CombatActorLock subject(g_currentThread_tls_0x6a0->controller->combatController->GetAttackerRef());
            played = CombatAnimation::Function80e4c0(subject.actor, CombatAnimation::Index::kUnk5);
        }
    }
    if (!played) {
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        thread->SetFailed(true);
        thread->Ascend();
    }
}
