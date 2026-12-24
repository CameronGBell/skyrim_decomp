// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3b270 Functiond3b270
// Adapted bodies: none.
#include "FreeFunction_d3b270.h"

// Remove one owned entry and shift the remaining pointers down.
void Functiond3b270(Listd3b270* list, std::size_t index)
{
    if (list->count == 1) {
        Resized3b270(list, 0);
        return;
    }

    if (auto* item = list->items[index])
        Released3b270(item);
    std::memmove(&list->items[index], &list->items[index + 1],
                 (list->count - index - 1) * sizeof(void*));
    --list->count;
}
