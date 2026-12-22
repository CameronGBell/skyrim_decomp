// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7b550 Functiona7b550
// Adapted bodies: none.
#include "FreeFunction_a7b550.h"

// Initialize the inline string from text and set the record defaults.
Recorda7b550* Functiona7b550(Recorda7b550* record, const char* text)
{
    record->length = 0;
    record->capacity = 15;
    record->buffer[0] = '\0';
    Assigna7b550(record, text, std::strlen(text));
    record->index = 0;
    record->kind = 2;
    return record;
}
