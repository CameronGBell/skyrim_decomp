// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a6f40 Function4a6f40
// Adapted bodies: none.
#include "FreeFunction_4a6f40.h"

// Unlink and release the node at the requested index.
void Function4a6f40(Node_4a6f40*& head, unsigned index)
{
    Node_4a6f40* previous = nullptr;
    auto* node = head;
    while (node && index) {
        previous = node;
        node = node->next;
        --index;
    }
    if (index)
        return;

// BUG: An index equal to the list length leaves node null here.
    if (!previous)
        head = node->next;
    else
        previous->next = node->next;
    node->next = nullptr;
    Destroy_4a6f40(node);
    Free_4a6f40(node, sizeof(*node));
}
