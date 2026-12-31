// Source exposure: mixed (community declarations via bscore headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1201a60 Function1201a60
// Adapted bodies: none.
#include "FreeFunction_1201a60.h"

// Reads an item count from the stream, allocates and loads each item into the array, then resolves the trailing lookup ID.
void Function1201a60(Owner_1201a60* a_self, Stream_1201a60* a_stream)
{
    ItemArray_1201a60& items = a_self->items08;
    std::uint32_t count;
    a_stream->ReadCount(&count);
    items.Resize(count);

    for (std::uint32_t i = 0; i < count; ++i) {
        Item_1201a60** base = items.data;
        Item_1201a60*& slot = base[i];
        Item_1201a60* item = new Item_1201a60();
        slot = item;
        item->Load(a_stream);
    }

    {
        std::uint32_t id = 0;
        a_stream->ReadId(&id);
        if (id != 0) {
            a_self->ptr20 = g_mgr_1201a60->Lookup(id);
        } else {
            a_self->ptr20 = nullptr;
        }
    }
}
