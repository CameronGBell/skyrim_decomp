// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// 0x104e8e0 Function104e8e0
// Adapted bodies: none
#include "FreeFunction_104e8e0.h"

// Removes and releases all queued physics actions from a_self's world under TLS and write-lock guards.
void Function104e8e0(Self_104e8e0* a_self)
{
    TlsScopeGuard_104e8e0 tlsGuard(0x32);

    const std::uint32_t initialCount = a_self->countC6EC;
    if (initialCount == 0) {
        return;
    }
    if (initialCount >= 200) {
        a_self->countC6EC = 200;
    }

    PhysicsWorld_104e8e0* world = a_self->GetWorld();
    if (!world) {
        return;
    }

    WriteLockGuard_104e8e0 lockGuard(a_self);
    for (std::uint32_t i = 0; i < a_self->countC6EC; ++i) {
        Action_104e8e0* action = a_self->actions340[i];
        if (action && action->world10) {
            world->RemoveAction(action);
        }
        if (a_self->actions340[i]) {
            a_self->actions340[i]->RemoveReference();
        }
    }
    std::memset(a_self->actions340, 0, sizeof(Action_104e8e0*) * a_self->countC6EC);
    a_self->countC6EC = 0;
}
