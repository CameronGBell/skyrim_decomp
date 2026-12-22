// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x16b9c0 Function16b9c0
// Adapted bodies: none.
#include "FreeFunction_16b9c0.h"

// Test whether the list in record 119 contains the requested key.
bool Function16b9c0(void* owner, const unsigned* key)
{
    auto* record = Lookup_16b9c0(owner, 119);
    if (!record || !record->list)
        return false;

    auto* node = &record->list->head;
    while (node && node->key != *key)
        node = node->next;
    return node != nullptr;
}
