// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5a0630 Function5a0630
// Adapted bodies: none.
#include "FreeFunction_5a0630.h"

// Forward a retained reference and use an empty name when none is supplied.
void Function5a0630(const Record5a0630* record)
{
    if (record->shared) {
// Retain the shared object for the recipient.
        _InterlockedExchangeAdd(&record->shared->refs, 1);
    }
    auto* shared = record->shared;
    submit5a0630(record->name ? record->name : empty5a0630, &shared, record->first, record->second);
}
