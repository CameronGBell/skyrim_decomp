// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0b530 Functiond0b530
// Adapted bodies: none.
#include "FreeFunction_d0b530.h"

// Release the tagged value and enqueue a newly pending node once.
void Functiond0b530(Valued0b530* value, Queued0b530* queue)
{
    if (value->kind == 8) {
        released0b530(&value->node, queue);
        return;
    }
    Noded0b530* node;
    if (value->kind == 6) {
        node = value->node;
        if (!node)
            return;
        --node->flags;
    } else if (value->kind == 9) {
        node = value->node;
        --node->flags;
    } else {
        return;
    }

    if (node->statusd0b530())
        return;

    node->previous = queue->tail->next->previous;
    node->next = queue->tail->next;
    queue->tail->next->previous = node;
    queue->tail->next = node;
    queue->tail = node;
    node->flags |= queuedd0b530;
}
