// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126e3c0 Function126e3c0
// Adapted bodies: none
#include "FreeFunction_126e3c0.h"

// Calls Reset126e3c0 with false on each non-null element in [a_range->begin, a_range->end).
void Function126e3c0(Range126e3c0* a_range)
{
    Elem126e3c0* end = a_range->end;
    for (Elem126e3c0* it = a_range->begin; it != end; ++it) {
        if (it != nullptr) {
            Reset126e3c0(it, false);
        }
    }
}
