// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d93d0 Actor::Function6d93d0
// Adapted bodies: none
#include "Actor_6d93d0.h"

// Forwards a zeroed call to the actor's current process when both pointers are non-null.
void Actor::Function6d93d0(Actor* a_actor)
{
    if (a_actor && a_actor->currentProcess) {
        a_actor->currentProcess->Function6fff70(0, 0);
    }
}
