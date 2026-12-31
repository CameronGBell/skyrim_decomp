// Source exposure: mixed (community declarations and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: adapted from the unit of this project named under Adapted bodies, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, after its twin 0x86ec30 (skyrim/ai/combat/CombatBehaviorController_86ec30.cpp)
// 0x55d880 Function55d880
// CI hash: 0x55d880 ?Function55d880@@YA_NXZ
#include "CombatBehaviorController_55d880.h"

// Asks the callee about the attacker of the combat controller running on this thread.
bool Function55d880()
{
    constexpr std::int32_t      kValue55d880 = 5;
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    return Function80e4c0(CombatActorLock(thread->controller->combatController->GetAttackerRef()).actor, kValue55d880);
}
