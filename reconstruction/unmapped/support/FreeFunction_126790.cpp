// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x126790 Function126790
// Adapted bodies: none.
#include "FreeFunction_126790.h"

// Initialize the record text and references and clear its next link.
Record126790* Function126790(Record126790* record, unsigned kind, const char* source,
    void* first, void* second, void* third)
{
    record->kind = kind;
    record->text.Initialize126790(source);
    record->first = first;
    record->second = second;
    record->third = third;
    record->next = nullptr;
    return record;
}
