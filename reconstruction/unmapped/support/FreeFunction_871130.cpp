// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x871130 Function871130
// Adapted bodies: none.
#include "FreeFunction_871130.h"

// Read both header fields before loading the record payload.
void Function871130(Record871130* record, Buffer871130* buffer)
{
    Read871130(buffer, &record->first, 4, 4);
    Read871130(buffer, &record->second, 4, 4);
    LoadPayload871130(record->payload, buffer);
}
