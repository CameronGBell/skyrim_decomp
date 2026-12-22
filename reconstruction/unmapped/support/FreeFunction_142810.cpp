// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142810 Function142810
// Adapted bodies: none.
#include "FreeFunction_142810.h"

// Copy the input range and return the next output position.
Entry_142810* Function142810(const Entry_142810* first, const Entry_142810* last, Entry_142810* output)
{
    for (; first != last; ++output, ++first) {
        CopyEntry_142810(output, first);
    }
    return output;
}
