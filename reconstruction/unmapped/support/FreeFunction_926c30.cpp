// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x926c30 Function926c30
// Adapted bodies: none.
#include "FreeFunction_926c30.h"

// Apply or clear a pending selection when the current index is valid.
void Function926c30(Selection926c30* selection)
{
    if (selection->pending926c30 > 0) {
        auto* list = selection->list926c30;
        unsigned index = list->index926c30;
        if (index < list->count926c30) {
            if (selection->options926c30->enabled926c30)
                Select926c30(g_manager926c30, list->entries926c30[index].item926c30->value926c30, 0);
            else
                Clear926c30(g_manager926c30);
        }
    }
}
