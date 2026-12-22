// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14970c0 Function14970c0
// Adapted bodies: none.
#include "FreeFunction_14970c0.h"

// Initialize one record with a default payload for kind two and an empty payload otherwise.
Record_14970c0* Function14970c0(Record_14970c0* record, unsigned kind)
{
    record->kind = static_cast<unsigned short>(kind);
    record->count = 1;
    if (kind == 2) {
        Init_14970c0(&record->payload, Default_14970c0());
    } else {
        record->payload.second = nullptr;
        record->payload.first = nullptr;
    }
    return record;
}
