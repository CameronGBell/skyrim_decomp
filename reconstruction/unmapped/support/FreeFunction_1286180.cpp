// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1286180 Function1286180
// Adapted bodies: none.
#include "FreeFunction_1286180.h"
#include <new>

// Initialize a record from the source fields and its active text buffer.
Record_1286180* Function1286180(Record_1286180* record, const Source_1286180* source)
{
    record->first = source->first;
    record->second = source->second;
    const char* text;
    if (source->buffer == source->data)
        text = source->inlineText;
    else
        text = source->data;
    new (&record->text) Text_1286180(text);
    record->last = source->last;
    record->extra = source->extra;
    return record;
}
