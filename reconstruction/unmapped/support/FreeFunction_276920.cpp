// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x276920 Function276920
// Adapted bodies: none.
#include "FreeFunction_276920.h"

// Initialize the record and load both triples from the default provider.
Record_276920* Function276920(Record_276920* record)
{
    initialize_276920(record);
    record->table = dispatch_276920;
    const auto& first = *defaults_276920();
    record->first.x = first.x;
    record->first.y = first.y;
    record->first.z = first.z;
    const auto& second = *defaults_276920();
    record->second.x = second.x;
    record->second.y = second.y;
    record->second.z = second.z;
    return record;
}
