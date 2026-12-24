// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdfd660 Functiondfd660
// Adapted bodies: none.
#include "FreeFunction_dfd660.h"

// Retain the incoming object and recycle the previous one on its last release.
Handle_dfd660* Functiondfd660(Handle_dfd660* dest, const Handle_dfd660* source)
{
    auto* next = source->object;
    if (next)
        ++next->refs;

    auto* old = dest->object;
    if (old && --old->refs == 0) {
        destroy_dfd660(old);
        g_pool_dfd660->ops->release(g_pool_dfd660, old);
    }
    dest->object = next;
    return dest;
}
