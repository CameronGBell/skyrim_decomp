// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; iterator removal loop follows unmapped/support/FreeFunction_903920.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x903a60 Function903a60
// Adapted bodies: none.
#include "FreeFunction_903a60.h"

// Deletes and removes every list item whose Scaleform filterFlag passes CanRemoveFilter_940f40.
void Function903a60(ItemList_903a60* a_self)
{
    BSTArrayIterator<Item_903a60*> it = a_self->items38.Begin();
    while (it != a_self->items38.End()) {
        if (CanRemoveFilter_940f40((*it)->GetFilterFlag())) {
            delete *it;
            it = a_self->items38.Remove(it);
        } else {
            ++it;
        }
    }
}
