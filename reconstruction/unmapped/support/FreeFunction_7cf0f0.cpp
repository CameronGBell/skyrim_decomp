// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7cf0f0 Function7cf0f0
// Adapted bodies: none.
#include "FreeFunction_7cf0f0.h"

// Submit a record of the requested kind or reject the request.
bool Function7cf0f0(void*, void* source, void* request)
{
    auto* record = Lookup7cf0f0(request);
    if (record && record->kind == 0x53) {
        auto* manager = manager7cf0f0;
        unsigned key;
        Submit7cf0f0(manager, MakeKey7cf0f0(source, &key), record);
    } else {
        Reject7cf0f0(request);
    }
    return true;
}
