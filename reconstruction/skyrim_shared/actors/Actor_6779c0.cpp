// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x6779c0 Actor::Kill_impl2
// Adapted bodies: none
#include "Actor_6779c0.h"

// Stores a_killer's handle into myKiller and queues the kill task unless currentProcess blocks it.
void Actor::Kill_impl2(Actor* a_killer, float a_damage, bool a_arg3, bool a_arg4)
{
    if (currentProcess && currentProcess->Function727f20()) {
        return;
    }
    RefHandle handle;
    if (a_killer) {
        RefHandle tmp;
        handle = *a_killer->Function2f60c0(&tmp);
    } else {
        handle = kNullHandle;
    }
    myKiller = handle;
    g_taskQueue->Function668030(this, a_damage, false, a_arg3, a_arg4);
}
