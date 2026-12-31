// Source exposure: mixed (community declarations; CrashLogger PDB names; the sources of skyrim_shared/actors/Character_6b5240.h and of the headers it includes, sibling sources and symbol names among them; run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ae740 Character::Function6ae740
// Adapted bodies: none
#include "Character_6ae740.h"

// Reads the speeds of the character: those of the movement type that its animations ask for, else those that its race has for
// the way it moves, else the default ones. Says whether there were any.
bool Character::Function6ae740(Movement::MaxSpeeds* a_speeds)
{
    Movement::TypeData current;
    bool               found = Function6ae5c0(current);
    if (found) {
        *a_speeds = current.defaultData;
    } else {
        const std::uint32_t index = Function6a6dd0();
        BGSMovementType*    movementType = race ? race->GetMovementType(index) : nullptr;
        if (!movementType) {
            movementType = BGSDefaultObjectManager::GetDefaultMovementType(index);
        }
        found = movementType != nullptr;
        if (movementType) {
            *a_speeds = movementType->movementTypeData.defaultData;
        }
    }
    return found;
}
