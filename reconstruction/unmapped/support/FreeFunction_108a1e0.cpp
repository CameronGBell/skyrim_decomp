// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108a1e0 Function108a1e0
// CI hash: 0x108a1e0 ?Function108a1e0@@YAPEAXPEAUHandle_108a1e0@@PEAUSource_108a1e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_108a1e0.h"

// Save the current node value, copy the successor and consume the source link.
void* Function108a1e0(Handle_108a1e0* handle, Source_108a1e0* source)
{
    void* value = nullptr;
    auto provider = handle->provider;
    if (provider) {
        auto node = static_cast<LinkedNode_108a1e0*>(provider->methods->get(provider));
        provider = handle->provider;
        if (node)
            value = node->value;
    }
    auto link = source->link;
    if (provider)
        provider->methods->get(provider)->next = link->next;
    consume_108a1e0(link);
    return value;
}
