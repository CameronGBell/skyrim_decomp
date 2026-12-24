// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe0ae20 Functione0ae20
// Adapted bodies: none.
#include "FreeFunction_e0ae20.h"

// Take a node from the pool or request one, then initialize and attach it.
void Functione0ae20(Ownere0ae20* owner)
{
    auto& pool = owner->arena->pool;
    Nodee0ae20* node;
    if (pool.remaining >= sizeof(Nodee0ae20)) {
        node = pool.next++;
        pool.remaining -= sizeof(Nodee0ae20);
    } else {
        node = Allocatee0ae20(&pool, sizeof(Nodee0ae20));
    }
    node->dispatch = g_dispatche0ae20;
    Initializee0ae20(node, owner);
    Attache0ae20(owner, node);
}
