// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xafdb30 CharacterControl::RemoveFromWorld
// CI hash: 0xafdb30 ?RemoveFromWorld@CharacterControl@@QEBAXPEAVahkpWorld@@AEAUCharacterState@@@Z
// Adapted bodies: none
#include "CharacterControl_afdb30.h"

// Takes the constraint out of the world and gives it back.
void CharacterControl::RemoveFromWorld(ahkpWorld* a_world, CharacterState& a_state) const
{
    if (a_state.constraint) {
        if (a_world && a_state.constraint->owner) {
            a_world->MarkForWrite();
            a_world->RemoveConstraint(a_state.constraint);
            a_world->UnmarkForWrite();
        }
        a_state.constraint->RemoveReference();
        a_state.constraint = nullptr;
    }
}
