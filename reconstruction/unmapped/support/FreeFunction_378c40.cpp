// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x378c40 Function378c40
// Adapted bodies: none.
#include "FreeFunction_378c40.h"

// Publish the resolved identifier and notify the listener on success.
bool Function378c40(void* context, void* source, void* object, void* target, void* options,
                     void* data, void*, void* request)
{
    unsigned id = 0;
    if (!resolve378c40(context, source, request, object, target, options, data, &id))
        return false;

    current378c40 = id;
    notify378c40(listener378c40, message378c40, id);
    return true;
}
