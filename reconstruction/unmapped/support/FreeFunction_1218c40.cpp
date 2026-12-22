// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1218c40 Function1218c40
// Adapted bodies: none.
#include "FreeFunction_1218c40.h"

// Copy both triples and the three coordinates, then mark the record as kind four.
void Function1218c40(Record1218c40* record, const Triple1218c40* first,
                     const Triple1218c40* second, float x, float y, float z)
{
    record->first = *first;
    record->second = *second;
    record->x = x;
    record->y = y;
    record->z = z;
    record->kind = 4;
}
