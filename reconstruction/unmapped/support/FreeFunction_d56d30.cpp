// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd56d30 Functiond56d30
// Adapted bodies: none.
#include "FreeFunction_d56d30.h"

// Update the item from its cached or resolved source, delegating higher levels.
void Functiond56d30(void* context)
{
    auto* item = Resolve_d56d30(context);
    if (!item)
        return;
    if (item->level < 0x4000) {
        auto* source = item->cached;
        if (!source)
            source = Query_d56d30(item);
        if (!source)
            source = item->methods->provider(item)->source;
        Update_d56d30(item->destination, g_key_d56d30, *source->data);
    } else {
        Handle_d56d30(item);
    }
}
