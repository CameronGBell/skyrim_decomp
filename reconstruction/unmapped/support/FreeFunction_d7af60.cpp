// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd7af60 Functiond7af60
// Adapted bodies: none.
#include "FreeFunction_d7af60.h"

// Copy the record and retain the object for mode zero.
Record_d7af60* Functiond7af60(Record_d7af60* dest, const Record_d7af60* source)
{
    return new (dest) Record_d7af60(*source);
}
