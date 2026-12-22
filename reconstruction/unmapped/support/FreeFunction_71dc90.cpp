// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x71dc90 Function71dc90
// Adapted bodies: none.
#include "FreeFunction_71dc90.h"

// Delete each node and clear the list head.
void Function71dc90(Node71dc90** head)
{
    auto node = *head;
    while (node) {
        auto current = node;
        node = node->next;
        delete current;
    }
    *head = nullptr;
}
