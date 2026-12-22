// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x68f1f0 Actor::Func217_1405EA350
// Adapted bodies: none
#include "Actor_68f1f0.h"

// Builds a reference handle for a possibly-null actor pointer.
static inline void CreateRefHandle68f1f0(std::uint32_t* a_out, Actor* a_actor)
{
    if (a_actor && (a_actor->handleRefFlags & 0x3FF) == 0) {
        *a_out = kNullHandle68f1f0;
    } else {
        Function17e4b0(a_out, a_actor);
    }
}

// Defers the float update via the task queue when required, otherwise forwards it to the character controller.
void Actor::Func217_1405EA350(float a_value)
{
    if (Function6e49e0()) {
        std::uint32_t handle;
        CreateRefHandle68f1f0(&handle, this);
        g_taskQueue->Function668c40(&handle, a_value);
    } else if (currentProcess) {
        CharacterController68f1f0* controller = currentProcess->Function722110();
        if (controller) {
            controller->Function1064670(a_value);
        }
    }
}
