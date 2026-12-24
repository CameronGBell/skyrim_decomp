// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f3cf0 Function5f3cf0
// CI hash: 0x5f3cf0 ?Function5f3cf0@@YA_NPEAUList_5f3cf0@@I@Z
// Adapted bodies: none.
#include "FreeFunction_5f3cf0.h"

// Search the linked list for a key while holding its lock.
bool Function5f3cf0(List_5f3cf0* list, unsigned key)
{
    Guard_5f3cf0 guard(&list->lock);
    for (auto* node = list->head; node; node = node->next) {
        if (node->key == key)
            return true;
    }
    return false;
}
