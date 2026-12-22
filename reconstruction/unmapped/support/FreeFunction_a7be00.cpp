// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7be00 Functiona7be00
// CI hash: 0xa7be00 ?Functiona7be00@@YAPEAUEntrya7be00@@PEAU1@PEBD@Z
// Adapted bodies: none.
#include "FreeFunction_a7be00.h"

// Enable a named entry of kind four and reset its range and count.
Entrya7be00* Functiona7be00(Entrya7be00* entry, const char* text)
{
    entry->kind = 4;
    entry->enabled = 1;
    entry->first = nullptr;
    entry->last = nullptr;
    entry->count = 0;
    entry->name = MakeNamea7be00(text, std::strlen(text));
    return entry;
}
