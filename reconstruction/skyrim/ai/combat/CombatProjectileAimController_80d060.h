// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; skyrim/ai/combat/ActorMagicCaster.h, skyrim/ai/combat/CombatController.h and skyrim/ai/combat/CombatPath.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the classes are those of ActorMagicCaster.h.
// SPDX-License-Identifier: CC0-1.0
// Licence note: ActorMagicCaster.h brings in GPL-3.0 CommonLibSSE fork declarations through its own includes, which state that licence; nothing in this file is adapted from them.
// Character: CRASHLOGGER_PDB(59818@2026.10.24); a partial view, see the class
// CombatProjectileAimController: from skyrim/ai/combat/ActorMagicCaster.h, labelled there
// Actor, NiPoint3, CombatActorLock: from skyrim/ai/combat/CombatController.h, labelled there
// GetAttacker: from skyrim/ai/combat/CombatPath.h, labelled there
// Character::Function6add10: GUESS(low); a merged unit declares the function under the same name
#pragma once

#include "ActorMagicCaster.h"

// An actor that is a person or a creature in the world.
// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the member it uses; other units declare other parts.
class Character : public Actor
{
public:
    // guess: the way the actor faces, less a turn that its animation still has to make.
    float Function6add10();  // callee at 0x6add10
};
