// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the node template comes from the header of the other instances, the body from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x8a75f0 CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFlee>::Exit
// CI hash: 0x8a75f0 ?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextFlee@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: none
#include "CombatBehaviorTreeCreateContextNodeBase_8a75f0.h"

// Ends the flee context on the thread's stack: the actor stops fleeing, and the context before it is current again.
void CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFlee>::Exit(CombatBehaviorThread* a_thread)
{
    const CombatBehaviorStack::ObjectPtr& top = a_thread->stack.Top<CombatBehaviorStack::ObjectPtr>();
    const CombatBehaviorStack::ObjectPtr  previous = top;
    a_thread->stack.Pop(sizeof(CombatBehaviorStack::ObjectPtr));

    const CombatBehaviorThread* const current = g_currentThread_tls_0x6a0;
    reinterpret_cast<const CombatController_8a75f0*>(current->controller->combatController)->combatState->isFleeing = false;
    a_thread->stack.Delete<CombatBehaviorContextFlee>();
    a_thread->currentContext = previous;
}
