// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x901360 Function901360
// Adapted bodies: none.
#include "FreeFunction_901360.h"

// Dispatch the item directly or resolve its key and dispatch the resulting value.
extern "C" void Function901360(Context901360* context)
{
    auto* item = context->item;
    if (!item) {
        return;
    }
    if (context->options->indirect) {
        auto* result = Resolve901360(item->key);
        if (result && result->value) {
            HandleValue901360(g_handler901360, result->value);
        }
    } else {
        HandleItem901360(g_handler901360, item);
    }
}
