// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd55e50 Functiond55e50
// Adapted bodies: none.
#include "FreeFunction_d55e50.h"

// Select the last entry of a nonempty list and request an update.
void Functiond55e50(void* context)
{
    Listd55e50* list = FindListd55e50(context);
    if (list) {
        int count = list->methods->count(list);
        if (count > 0)
            list->methods->select(list, count - 1);
        list->methods->update(list, 1);
    }
}
