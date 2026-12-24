// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6eb8f0 Function6eb8f0
// CI hash: 0x6eb8f0 ?Function6eb8f0@@YAXPEAUOwner6eb8f0@@@Z
// Adapted bodies: none.
#include "FreeFunction_6eb8f0.h"

// Order the linked values by key, stopping after a pass without exchanges.
void Function6eb8f0(Owner6eb8f0* owner)
{
    Node6eb8f0* head = &owner->head;
    if (!head)
        return;

    int count = 0;
    for (auto node = head; node; node = node->next) {
        if (node->value)
            ++count;
    }

    bool changed = true;
// NOTE: A populated chain assumes every node holds a value.
    for (; count && changed; head = head->next, --count) {
        changed = false;
        for (auto node = head; node; node = node->next) {
            auto current = head->value;
            auto candidate = node->value;
            if (current->key > candidate->key) {
                head->value = candidate;
                node->value = current;
                changed = true;
            }
        }
    }
}
