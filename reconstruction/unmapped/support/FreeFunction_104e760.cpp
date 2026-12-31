// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x104e760 Function104e760
// Adapted bodies: none.
#include "FreeFunction_104e760.h"

// Removes and releases all queued physics items from a_self's world under TLS and write-lock guards.
void Function104e760(Self_104e760* a_self)
{
    TlsScopeGuard_104e760 tlsGuard(0x31);

    const std::uint32_t initialCount = a_self->countC6E8;
    if (initialCount == 0) {
        return;
    }
    if (initialCount >= 100) {
        a_self->countC6E8 = 100;
    }

    PhysicsWorld_104e760* world = a_self->GetWorld();
    if (!world) {
        return;
    }

    WriteLockGuard_104e760 lockGuard(a_self);
    for (std::uint32_t i = 0; i < a_self->countC6E8; ++i) {
        QueuedItem_104e760* item = a_self->items20[i];
        if (item && item->world10) {
            world->RemoveItem(item);
        }
        if (a_self->items20[i]) {
            a_self->items20[i]->RemoveReference();
        }
    }
    std::memset(a_self->items20, 0, sizeof(QueuedItem_104e760*) * a_self->countC6E8);
    a_self->countC6E8 = 0;
}
