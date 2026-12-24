// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f7b50 Function5f7b50
// CI hash: 0x5f7b50 ?Function5f7b50@@YAHPEAUList5f7b50@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_5f7b50.h"

// Find the first matching identifier while holding the list lock.
int Function5f7b50(List5f7b50* list, void* key)
{
    Guard5f7b50 guard(list->lock);
    auto entry = list->head;
    while (entry && entry->key != key)
        entry = entry->next;
    const int id = entry ? entry->id : -1;
    guard.unlock();
    return id;
}
