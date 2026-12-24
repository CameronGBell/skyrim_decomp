// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x486d50 Function486d50
// Adapted bodies: none.
#include "FreeFunction_486d50.h"

// Forward a linked item with its context or ask its owner to release it and clear the link.
void Function486d50(Link_486d50* link)
{
    auto* item = link->item;
    auto* context = link->context;
    if (context && item) {
        Forward_486d50(item, context);
        return;
    }

    if (!item)
        return;

    auto* key = item->methods->key(item);
    auto* owner = Lookup_486d50(Registry_486d50(), key);
    if (owner)
        owner->methods->release(owner, item);
    link->item = nullptr;
}
