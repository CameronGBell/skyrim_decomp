// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1456640 Function1456640
// CI hash: 0x1456640 ?Function1456640@@YAXPEAURange_1456640@@@Z
// Adapted bodies: none.
#include "FreeFunction_1456640.h"

// Release occupied entries or reset an empty range, then clear the count.
void Function1456640(Range_1456640* range)
{
    if (range->first == range->last) {
        Reset_1456640(range);
    } else {
        auto* last = range->last;
        for (auto* entry = range->first; entry != last; ++entry) {
            if (entry)
                Release_1456640(entry, 0);
        }
        range->last = range->first;
    }
    range->count = 0;
}
