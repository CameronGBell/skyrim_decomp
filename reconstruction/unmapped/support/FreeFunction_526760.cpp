// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x526760 Function526760
// Adapted bodies: none.
#include "FreeFunction_526760.h"

// Unlink the embedded node if it belongs to the list.
void Function526760(Context526760* context)
{
    auto target = &context->owner->node;
    Node526760* previous = nullptr;
    for (auto current = g_head526760; current; current = current->next) {
        if (current == target) {
            if (previous)
                previous->next = target->next;
            else
                g_head526760 = target->next;
            target->next = nullptr;
            return;
        }
        previous = current;
    }
}
