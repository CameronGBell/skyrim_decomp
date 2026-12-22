// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x141fd0 Function141fd0
// Adapted bodies: none.
#include "FreeFunction_141fd0.h"

// Assign records backward and return the beginning of the destination range.
Record_141fd0* Function141fd0(Record_141fd0* first, Record_141fd0* last, Record_141fd0* end)
{
    while (last != first) {
        --last;
        --end;
        Assign_141fd0(end, last);
    }
    return end;
}
