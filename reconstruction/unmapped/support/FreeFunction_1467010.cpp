// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1467010 Function1467010
// Adapted bodies: none.
#include "FreeFunction_1467010.h"

// Search from the inline storage when the range is exhausted.
bool Function1467010(Context1467010* context)
{
    auto* range = context->owner->range;
    auto* limit = range->sentinel;
    const void* current = range->start1467010();
    Cursor1467010 cursor{ current, limit };
    return find1467010(cursor) != nullptr;
}
