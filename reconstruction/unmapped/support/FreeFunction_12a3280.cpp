// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12a3280 Function12a3280
// Adapted bodies: none.
#include "FreeFunction_12a3280.h"

// Release three fields in reverse order for each entry in the range.
void Function12a3280(void*, Entry12a3280* begin, Entry12a3280* end)
{
    for (; begin != end; ++begin) {
        Release12a3280(&begin->third);
        Release12a3280(&begin->second);
        Release12a3280(&begin->first);
    }
}
