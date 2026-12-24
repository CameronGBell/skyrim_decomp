// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd55ea0 Functiond55ea0
// Adapted bodies: none.
#include "FreeFunction_d55ea0.h"

static inline unsigned FindNumber_d55ea0(Node_d55ea0* node)
{
    do {
        auto entry = Resolve_d55ea0(&node->lookup);
        if (entry && entry->data)
            return entry->data->number;
        node = node->next;
    } while (node);
    return 0;
}

// Store the first available number or zero when the chain has no data.
void Functiond55ea0(Context_d55ea0* context)
{
    auto node = First_d55ea0(context);
    if (!node)
        return;

    const unsigned number = FindNumber_d55ea0(node);
    auto result = context->result;
    if (result->tag >= 5)
        Clear_d55ea0(result);
    result->tag = 4;
    result->number = number;
}
