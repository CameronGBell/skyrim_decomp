// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x584770 Function584770
// Adapted bodies: none.
#include "FreeFunction_584770.h"

// Destroy each node's fields and release the chain before clearing the head.
void Function584770(Node584770** head)
{
    auto* node = *head;
    while (node) {
        auto* next = node->next584770;
        clearThird584770(node->third584770);
        clearSecond584770(node->second584770);
        clearFirst584770(node);
        release584770(node, sizeof(Node584770));
        node = next;
    }
    *head = nullptr;
}
