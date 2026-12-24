// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x5f7ae0 Function5f7ae0
// CI hash: 0x5f7ae0 ?Function5f7ae0@@YA_NPEAUList5f7ae0@@I@Z
// Adapted bodies: none.
#include "FreeFunction_5f7ae0.h"

// Search the linked entries for a key while holding the list lock.
bool Function5f7ae0(List5f7ae0* list, unsigned key)
{
    Guard5f7ae0 guard(&list->lock);
    for (auto* node = list->head; node; node = node->next) {
        if (node->key == key) {
            return true;
        }
    }
    return false;
}
