// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0bc90 Functiond0bc90
// CI hash: 0xd0bc90 ?Functiond0bc90@@YAPEAUValue_d0bc90@@PEAU1@PEAUSource_d0bc90@@@Z
// Adapted bodies: none.
#include "FreeFunction_d0bc90.h"

// Initialize a tagged value and retain the source handle when available.
Value_d0bc90* Functiond0bc90(Value_d0bc90* value, Source_d0bc90* source)
{
    value->kind = 7;
    if (!source) {
        value->handle = nullptr;
        return value;
    }

    auto* handle = source->cached;
    if (!handle)
        handle = Resolve_d0bc90(source);
    value->handle = handle;
    if (handle)
        ++handle->references;
    return value;
}
