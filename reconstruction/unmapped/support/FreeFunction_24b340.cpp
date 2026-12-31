// Source exposure: mixed (the pinned image listing; bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; uses the merged MemoryManager helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x24b340 Function24b340
// Adapted bodies: none.
#include "FreeFunction_24b340.h"

#include <cstring>

// Replaces a_self's item array and metadata with a copy of a_other when a_other is non-null.
void Function24b340(Container_24b340* a_self, const Container_24b340* a_other)
{
    if (a_other != nullptr) {
        delete[] a_self->items08;
        a_self->count00 = a_other->count00;
        a_self->vec10 = a_other->vec10;
        a_self->items08 = new Item_24b340[a_self->count00];
        std::memcpy(a_self->items08, a_other->items08, sizeof(Item_24b340) * a_self->count00);
    }
}
