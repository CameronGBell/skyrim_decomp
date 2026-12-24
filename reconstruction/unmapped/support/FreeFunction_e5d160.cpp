// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe5d160 Functione5d160
// Adapted bodies: none.
#include "FreeFunction_e5d160.h"

// Read the fixed fields before loading the trailing reference.
void Functione5d160(Recorde5d160* record, Streame5d160* stream)
{
    {
        unsigned long long value = 0;
        stream->methods->read(stream, &value, sizeof(value));
        record->value = value;
    }
    {
        unsigned count = 0;
        stream->methods->read(stream, &count, sizeof(count));
        record->count = count;
    }
    ReadTaile5d160(stream, &record->tail);
}
