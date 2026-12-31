// Source exposure: mixed (through CombatActorRef.h and CombatBehaviorThread.h, community declarations and CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x82f090
// SPDX-License-Identifier: CC0-1.0
// 0x8d0ed0 Function8d0ed0
// CI hash: 0x8d0ed0 ?Function8d0ed0@@YA_NXZ
// Adapted bodies: the compared body, from its twin 0x82f090 (skyrim/ai/combat/CombatInventoryItemShout_82f090.cpp)
#include "FreeFunction_8d0ed0.h"

// Whether the attacker of the running behavior's combat is free: its state call returns zero.
bool Function8d0ed0()
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    const CombatActorLock             attacker(thread->controller->combatController->GetAttackerRef());
    return Function6d9250(attacker.actor) == 0;
}
