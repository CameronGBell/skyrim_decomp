// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd7c140 Functiond7c140
// CI hash: 0xd7c140 ?Functiond7c140@@YAXPEAURecordd7c140@@@Z
// Adapted bodies: none.
#include "FreeFunction_d7c140.h"

// Release the buffer and drop both tagged block references.
void Functiond7c140(Recordd7c140* record)
{
    allocatord7c140->tabled7c140->released7c140(allocatord7c140, record->bufferd7c140);
    dropd7c140(record->secondd7c140);
    dropd7c140(record->firstd7c140);
}
