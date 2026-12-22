// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142410 Function142410
// Adapted bodies: none.
#include "FreeFunction_142410.h"

// Copy the range backwards and return the first destination record.
Record_142410* Function142410(const Record_142410* first, const Record_142410* last, Record_142410* end)
{
    while (first != last) {
        --last;
        --end;
        Assign_142410(end, last);
    }
    return end;
}
