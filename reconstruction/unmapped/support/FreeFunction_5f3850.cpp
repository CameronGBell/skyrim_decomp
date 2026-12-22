// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f3850 Function5f3850
// Adapted bodies: none.
#include "FreeFunction_5f3850.h"

// Initialize the string before assigning its text.
static inline void InitText5f3850(String5f3850* out, const char* text)
{
    out->data = nullptr;
    out->length = 0;
    out->capacity = 0;
    SetText5f3850(out, text, 0);
}

// Initialize the record with the supplied text and an empty secondary string.
Record5f3850* Function5f3850(Record5f3850* record, unsigned kind, const char* text, unsigned value)
{
    record->kind = kind;
    InitText5f3850(&record->text, text);
    record->value = value;
    record->extra.data = nullptr;
    record->extra.length = 0;
    record->extra.capacity = 0;
    return record;
}
