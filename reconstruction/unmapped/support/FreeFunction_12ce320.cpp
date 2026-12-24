// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ce320 Function12ce320
// Adapted bodies: none.
#include "FreeFunction_12ce320.h"

// Release each node and clear the list head.
void Function12ce320(Node12ce320** head)
{
    Node12ce320* node = *head;
    while (node) {
        Node12ce320* next = node->next;
        Release12ce320(node);
        delete node;
        node = next;
    }
    *head = nullptr;
}
