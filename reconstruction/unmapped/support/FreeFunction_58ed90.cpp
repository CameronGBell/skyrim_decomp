// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x58ed90 Function58ed90
// Adapted bodies: none.
#include "FreeFunction_58ed90.h"

// Detach the chain, release each payload and free the sentinel last.
void Function58ed90(List58ed90* list)
{
    auto* node = list->head->next;
    list->head->next = list->head;
    list->head->previous = list->head;
    list->count = 0;
    while (node != list->head) {
        auto* next = node->next;
        Release58ed90(node->payload);
        delete node;
        node = next;
    }
    delete list->head;
}
