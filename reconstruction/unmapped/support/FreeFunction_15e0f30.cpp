// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e0f30 Function15e0f30
// Adapted bodies: none
#include "FreeFunction_15e0f30.h"

// Retains holder->target08 with a non-atomic increment, releases g_current15e0f30, and replaces g_current15e0f30.
void Function15e0f30(Holder15e0f30* holder)
{
    RefObj15e0f30* next = holder->target08;
    if (next != nullptr) {
        // Non-atomic relaxed refcount increment.
        const std::uint32_t count = next->refCount08.load(std::memory_order_relaxed);
        // Store incremented relaxed refcount.
        next->refCount08.store(count + 1u, std::memory_order_relaxed);
    }
    if (g_current15e0f30 != nullptr) {
        HelperCf3270(g_current15e0f30);
    }
    g_current15e0f30 = holder->target08;
}
