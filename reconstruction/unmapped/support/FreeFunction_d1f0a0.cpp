// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1f0a0 Functiond1f0a0
// Adapted bodies: none.
#include "FreeFunction_d1f0a0.h"

// Process input when the last slot is populated and the lookup finds nothing.
void Functiond1f0a0(Queue_d1f0a0* queue, void* input)
{
    if (queue->count && queue->entries[queue->count - 1] && !Lookup_d1f0a0(queue)) {
        Result_d1f0a0 result;
// NOTE: Only the active flag is initialized before processing fills the output storage.
        result.active = false;
        Process_d1f0a0(queue, input, &result);
        Release_d1f0a0(&result);
    }
}
