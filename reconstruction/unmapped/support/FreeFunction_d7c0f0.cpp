// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd7c0f0 Functiond7c0f0
// Adapted bodies: none.
#include "FreeFunction_d7c0f0.h"

// Drain the list by returning each node to its manager.
void Functiond7c0f0(Listd7c0f0* list)
{
    while (list->head) {
        auto* next = list->head->next;
        g_managerd7c0f0->table->release(g_managerd7c0f0, list->head);
        list->head = next;
    }
}
