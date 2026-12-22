// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x6b5160 Actor::CreateActorMover
// Adapted bodies: none
#include "Actor_6b5160.h"

// Deletes any existing actorMover and allocates a new ActorMover bound to this actor.
void Actor::CreateActorMover()
{
    delete actorMover;
    actorMover = new ActorMover(this);
}
