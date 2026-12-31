// Source exposure: mixed (pinned image, CrashLogger names, symbol names and sibling code through the included headers).
// Code origin: original reconstruction using the project's Actor_6a51c0.h helpers (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// GetMemoryManager_6a51c0, SmartPointer_6a51c0, IMovementInterface_6a51c0, AutoMemContext: from the included headers, labelled there
// 0x6b6f30 Function6b6f30
// CI hash: 0x6b6f30 ?Function6b6f30@@YAXPEAUActor6b6f30@@_N@Z
// Adapted bodies: none
#include "FreeFunction_6b6f30.h"

// Create the actor's movement controller on demand and synchronize its motion mode.
void Function6b6f30(Actor6b6f30* actor, bool enabled)
{
    AutoMemContext context(0x50);
    auto& movement = actor->movement;
    auto* existing = movement.ptr;
    if (!existing) {
        movement = new Movement6b6f30(actor->formID);
        movement.ptr->Initialize();
    }

    const unsigned state = movement.ptr->state;
    const bool active = state != 10 && state != 11;
    if (!existing || active != enabled) {
        if (enabled) {
            movement.ptr->interface128.VFunc08();
        } else {
            movement.ptr->interface128.VFunc10();
        }
    }

    const unsigned posture = actor->flags & 0x1C0000;
    bool special;
    unsigned mode = 0;
    if (posture != 0 && posture != 0x140000) {
        special = true;
        mode = 4;
    } else {
        special = false;
    }
    if (actor->process) {
        if (auto* controller = actor->process->GetController()) {
            controller->previous = mode;
            controller->mode = mode;
        }
    }
    movement.ptr->SetSpecial(special);
    movement.ptr->interface128.VFunc20();
}
