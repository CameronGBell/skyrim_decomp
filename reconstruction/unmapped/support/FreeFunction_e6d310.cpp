// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe6d310 Functione6d310
// Adapted bodies: none.
#include "FreeFunction_e6d310.h"

// Release each payload and return the detached nodes to the pool.
void Functione6d310(Node_e6d310* head, Pool_e6d310* pool)
{
    auto* node = head->next;
    while (node != head) {
        auto* next = node->next;
        if (node->payload)
            Release_e6d310(node->payload);
        node->previous = pool->freeList;
        pool->freeList = node;
        node = next;
    }
    head->previous = head;
    head->next = head;
}
