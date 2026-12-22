// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15e0370 Function15e0370
// Adapted bodies: none.
#include "FreeFunction_15e0370.h"

// For successful events, update accepted items of kind seven before notifying.
void Function15e0370(Context15e0370* context, unsigned kind, const Range15e0370* items, unsigned status)
{
    if (status != 0)
        return;

    if (kind == 7 && static_cast<unsigned long long>(items->last - items->first) > 0 &&
        Accept15e0370(context->receiver, *items->first)) {
        Update15e0370(context);
    }
    Notify15e0370(61);
}
