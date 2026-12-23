// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15b80e0 Function15b80e0
// Adapted bodies: none.
#include "FreeFunction_15b80e0.h"

// Forward the index with a flag indicating whether it falls below the limit.
void Function15b80e0(void* context, void* source, void* target, int kind, int index)
{
    if (index < Limit15b80e0(kind)) {
        Dispatch15b80e0(context, source, target, kind, index, Range15b80e0{1});
        return;
    }
    Dispatch15b80e0(context, source, target, kind, index, Range15b80e0{0});
}
