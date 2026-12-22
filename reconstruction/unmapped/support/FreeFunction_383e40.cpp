// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x383e40 Function383e40
// Adapted bodies: none.
#include "FreeFunction_383e40.h"

// Clear the trailing fields and release the shared object before base cleanup.
void Function383e40(Record383e40* record)
{
    ClearTail383e40(&record->tail);
    ClearName383e40(&record->name);
    Shared383e40* shared = record->shared;
// Release one reference atomically across threads.
    if (shared && _InterlockedExchangeAdd(&shared->references, -1) == 1)
        delete shared;
    ClearBase383e40(record);
}
