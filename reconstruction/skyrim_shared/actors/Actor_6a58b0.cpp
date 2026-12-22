// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling AutoMemContext via bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a58b0 Actor_6a58b0::PathToReference
// Adapted bodies: none
#include "Actor_6a58b0.h"

// Switches to memory context 0x4E and dispatches pathing to the target reference through the actor's path manager.
void Actor_6a58b0::PathToReference(Ref_6a58b0* a_target, float a_speed, void* a_handle)
{
    AutoMemContext context(0x4E);
    currentProcess->GetPathingTarget(this, &a_handle);
    GetPathManager()->PathToTarget(a_target, a_speed, a_handle);
}
