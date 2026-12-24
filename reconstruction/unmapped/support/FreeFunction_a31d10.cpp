// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa31d10 Functiona31d10
// Adapted bodies: none.
#include "FreeFunction_a31d10.h"

// Write the base record, optional reference ID and both fields until a write fails.
bool Functiona31d10(Record_a31d10* record, void* stream)
{
    const bool ready = WriteBase_a31d10(record, stream);
    unsigned id = 0;
    if (record->reference)
        id = record->reference->id;
    return ready && WriteId_a31d10(stream, id) &&
           WriteField_a31d10(stream, &record->first) &&
           WriteField_a31d10(stream, &record->second);
}
