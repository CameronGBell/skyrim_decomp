// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1423b0 Function1423b0
// Adapted bodies: none.
#include "FreeFunction_1423b0.h"

// Copy the range and return the next available destination.
Entry1423b0* Function1423b0(const Entry1423b0* first, const Entry1423b0* last, Entry1423b0* output)
{
    while (first != last) {
        CopyEntry1423b0(output, first);
        ++output;
        ++first;
    }
    return output;
}
