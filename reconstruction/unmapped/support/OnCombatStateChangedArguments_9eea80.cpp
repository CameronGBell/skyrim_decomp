// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9eea80 OnCombatStateChangedArguments::vfunc_1
// Adapted bodies: none
#include "OnCombatStateChangedArguments_9eea80.h"

// Packs the actor and combat state integer into the two-slot script argument list under memory tag 0x14.
bool OnCombatStateChangedArguments::vfunc_1(CombatArgList* a_args)
{
    CombatArgMemTagScope memTag(0x14u);
    a_args->Prepare(2u);
    {
        CombatArgVar actorVar(actor, context);
        a_args->slots[0].Assign(&actorVar);
    }
    {
        CombatArgVar stateVar(combatState);
        a_args->slots[1].Assign(&stateVar);
    }
    return true;
}
