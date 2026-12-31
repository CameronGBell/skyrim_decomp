// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x8bcb50 CombatDisableActionController::CombatDisableActionController
// CI hash: 0x8bcb50 ??0CombatDisableActionController@@QEAA@PEAVActor@@@Z
// Adapted bodies: none
#include "CombatDisableActionController_8bcb50.h"

// Remembers the actor and sets the two flag bits that the destructor clears again.
CombatDisableActionController::CombatDisableActionController(Actor* a_actor) :
    actorHandle(a_actor)
{
    a_actor->flags204 |= kDisableActionFlags;
}
