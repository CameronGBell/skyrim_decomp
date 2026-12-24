// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x582b10 Function582b10
// Adapted bodies: none.
#include "FreeFunction_582b10.h"

// Destroy each non-null entry and reset the end of the range.
void Function582b10()
{
    for (auto it = first582b10; it != end582b10; ++it) {
        if (auto entry = *it) {
            destroy582b10(entry);
            release582b10(entry, 0x38);
        }
    }
    end582b10 = first582b10;
}
