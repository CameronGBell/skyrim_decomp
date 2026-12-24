// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8dbf70 Function8dbf70
// Adapted bodies: none.
#include "FreeFunction_8dbf70.h"

// Write the key, payload, fixed-width value and trailing data in order.
bool Function8dbf70(Record8dbf70* record, void* stream)
{
    {
        unsigned key = record->key;
        WriteKey8dbf70(stream, &key, 0);
    }
    WritePayload8dbf70(record->payload, stream);
    WriteBlock8dbf70(stream, &record->value, 4, 4, 0);
    return WriteTail8dbf70(record->tail, stream);
}
