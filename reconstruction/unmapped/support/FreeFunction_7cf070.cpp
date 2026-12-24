// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7cf070 Function7cf070
// Adapted bodies: none.
#include "FreeFunction_7cf070.h"

// Submit records of the expected kind and flag other inputs as rejected.
bool Function7cf070(void*, void* source, void* input)
{
    auto* record = Resolve_7cf070(input);
    if (record && record->kind == 0x53) {
        auto* queue = g_queue_7cf070;
        unsigned handle;
        Submit_7cf070(queue, GetHandle_7cf070(source, &handle), record);
    } else {
        Reject_7cf070(input);
    }
    return true;
}
