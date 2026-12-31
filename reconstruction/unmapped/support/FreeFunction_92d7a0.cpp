// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x92d7a0 Function92d7a0
// Adapted bodies: none.
#include "FreeFunction_92d7a0.h"

// Deletes all item pointers in the entry array, clears the array, and clears the UI list elements.
void Function92d7a0(Menu_92d7a0* self)
{
    for (Entry_92d7a0* it = self->entries58.begin(); it != self->entries58.end(); ++it) {
        delete it->item08;
    }
    self->entries58.Clear();

    GFxValue_92d7a0 container;
    GFxValue_92d7a0 listVal;
    self->root40.GetMember(g_memberA_92d7a0, &container);
    container.GetMember(g_memberB_92d7a0, &listVal);
    if (listVal.IsArray()) {
        listVal.ClearElements();
    }
}
