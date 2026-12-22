// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x6af0f0 Actor::Function6af0f0
// Adapted bodies: none
#include "Actor_6af0f0.h"

// Queries Function723330 on the alternate actor's process when resolved, otherwise on this actor's process.
float Actor::Function6af0f0()
{
    float    result = 0.0f;
    ActorRef other;
    if (Function6d32c0(&other.ptr)) {
        result = other.ptr->GetProcessValue();
    } else if (currentProcess) {
        result = currentProcess->Function723330();
    }
    return result;
}
