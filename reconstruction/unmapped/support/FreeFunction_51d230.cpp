// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x51d230 Function51d230
// Adapted bodies: none.
#include "FreeFunction_51d230.h"

// Allocate an array of four-byte entries from the shared pool.
void Function51d230(Entry_51d230** output, unsigned count)
{
    *output = new Entry_51d230[count];
}
