// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x67e830 Actor::Func180_1405DA450
// Adapted bodies: none
#include "Actor_67e830.h"

// Dispatches an update for the given object either through the task queue when required or
// directly using the actor's third-person 3D node.
void Actor::Func180_1405DA450(void* a_object, bool a_arg2, bool a_arg3)
{
    if (!a_object) {
        return;
    }
    if (IsTaskPoolRequired()) {
        g_taskQueueInterface->Function668a00(this, a_object, a_arg2, a_arg3);
    } else {
        Function6b2330(a_object, a_arg2, Get3D1(false), a_arg3);
    }
}
