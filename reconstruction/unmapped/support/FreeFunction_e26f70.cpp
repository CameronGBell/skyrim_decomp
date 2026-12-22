// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe26f70 Functione26f70
// Adapted bodies: none.
#include "FreeFunction_e26f70.h"

// Release each node before resetting the list endpoints and count.
void Functione26f70(Liste26f70* list)
{
    auto node = list->head;
    while (node) {
        auto next = node->next;
        g_allocatore26f70->operations->release(g_allocatore26f70, node);
        node = next;
    }
    list->head = nullptr;
    list->tail = nullptr;
    list->count = 0;
}
