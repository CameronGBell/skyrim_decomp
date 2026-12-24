// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec8360 Functionec8360
// Adapted bodies: none.
#include "FreeFunction_ec8360.h"

// Dispatch the payload with unpacked lengths and options for extended records.
void Functionec8360(void* target, void* source, Recordec8360* record)
{
    unsigned flags = record->flags;
    if (flags & 0x80000000u) {
        unsigned lengthFlags = record->lengthFlags;
        Extendedec8360(target, source, record->payload, lengthFlags & 0x7fffffff,
            flags & 0x3fffffff, &record->context, (flags & 0x40000000) != 0,
            (lengthFlags & 0x80000000u) != 0);
    } else {
        Simpleec8360(target, source, record->payload);
    }
}
