// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd91e50 Functiond91e50
// Adapted bodies: none.
#include "FreeFunction_d91e50.h"

// Resolve an override unless the first flag is set without the second.
std::int64_t Functiond91e50(ContextD91e50* context)
{
    auto* data = context->link->overrideData;
    if (!(data ? bool(data->first) : bool(context->source->first)) ||
        (data ? data->second : context->source->second)) {
        if (data)
            return ResolveD91e50(data);
    }
    return -1;
}
