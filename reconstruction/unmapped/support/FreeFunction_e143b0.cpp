// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe143b0 Functione143b0
// Adapted bodies: none.
#include "FreeFunction_e143b0.h"

// Pop a reusable node or create one and initialize its handle.
Node_e143b0* Functione143b0(Pool_e143b0* pool)
{
    if (auto* node = pool->head) {
        pool->head = node->next;
        return node;
    }
    auto* node = allocator_e143b0->table->acquire(allocator_e143b0, sizeof(Node_e143b0), nullptr);
    node->next = nullptr;
    node->owner = nullptr;
    node->handle = create_e143b0(nullptr, 1, 0, nullptr);
    return node;
}
