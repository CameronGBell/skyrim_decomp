// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe253b0 Functione253b0
// Adapted bodies: none.
#include "FreeFunction_e253b0.h"

// Release each node before resetting the list endpoints and count.
void Functione253b0(List_e253b0* list)
{
    Node_e253b0* node = list->head;
    while (node) {
        Node_e253b0* next = node->next;
        g_pool_e253b0->ops->release(g_pool_e253b0, node);
        node = next;
    }
    list->head = nullptr;
    list->tail = nullptr;
    list->count = 0;
}
