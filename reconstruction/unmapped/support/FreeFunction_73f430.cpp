// Source exposure: mixed (community declarations through bscore/MemoryManager.h and bscore/BSTArray_73c7e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x73f430 Function73f430
// Adapted bodies: none
#include "FreeFunction_73f430.h"

// Replaces a_self->items by deleting existing entries, then deep-copying a_src or deleting the array when a_src is null.
void Function73f430(Owner_73f430* a_self, const ItemArray_73f430* a_src)
{
    ItemArray_73f430* const current = a_self->items;
    if (current) {
        current->ForEach([](Item_73f430* a_item) {
            delete a_item;
            return true;
        });
        current->Clear();
    }

    if (a_src) {
        if (!a_self->items) {
            a_self->items = new ItemArray_73f430();
        }
        for (std::uint32_t i = 0; i < a_src->_size; ++i) {
            Item_73f430* const copy = new Item_73f430();
            copy->CopyFrom(*a_src->GetData()[i]);
            a_self->items->push_back(copy);
        }
    } else if (a_self->items) {
        delete a_self->items;
        a_self->items = nullptr;
    }
}
