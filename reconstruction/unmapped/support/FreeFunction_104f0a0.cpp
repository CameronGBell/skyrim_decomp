// Source exposure: mixed (the pinned image listing; FreeFunction_104e760.h; bshavok/hkConstraintCinfo.h for one constant, labelled there).
// Code origin: original reconstruction from the pinned image listing; the form and the types follow FreeFunction_104e760.h.
// SPDX-License-Identifier: CC0-1.0
// Labels: in the unit's header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x104f0a0 Function104f0a0
// CI hash: 0x104f0a0 ?Function104f0a0@@YAXPEAUSelf_104e760@@@Z
// Adapted bodies: none.
#include "FreeFunction_104f0a0.h"

#include <cstring>

#include "../../bshavok/hkConstraintCinfo.h"

// Under a TLS and a write-lock guard, adds to the world each queued item that has no world yet and whose two bodies, where present, have unk130 set, releases every queued item and empties the queue.
void Function104f0a0(Self_104e760* a_self)
{
    TlsScopeGuard_104e760 tlsGuard(kConstraintMemoryContext);

    const std::uint32_t initialCount = a_self->countC6EC;
    if (initialCount == 0 || a_self->countC6F4 != 0) {
        return;
    }
    // Never walk past the end of the queue, which holds kQueue340Size items.
    if (initialCount >= kQueue340Size) {
        a_self->countC6EC = kQueue340Size;
    }

    PhysicsWorld_104e760* world = a_self->GetWorld();
    if (!world) {
        return;
    }

    WriteLockGuard_104e760 lockGuard(a_self);
    for (std::uint32_t i = 0; i < a_self->countC6EC; ++i) {
        QueuedItem_104e760* item = a_self->items340[i];
        if (item && !item->world10 && (!item->bodyA28 || item->bodyA28->unk130) && (!item->bodyB30 || item->bodyB30->unk130)) {
            world->AddConstraint(item);
        }
        if (a_self->items340[i]) {
            a_self->items340[i]->RemoveReference();
        }
    }
    std::memset(a_self->items340, 0, sizeof(QueuedItem_104e760*) * a_self->countC6EC);
    a_self->countC6EC = 0;
}
