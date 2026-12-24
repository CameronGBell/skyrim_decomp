// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1473100 Function1473100
// Adapted bodies: none.
#include "FreeFunction_1473100.h"

// Reset the destination and copy the active variant when recognized.
Variant1473100* Function1473100(Variant1473100* dest, const Variant1473100* source)
{
    Reset1473100(dest);
    dest->kind = source->kind;
    if (dest->kind == 0x7fffffff)
        return dest;

    switch (dest->kind) {
    case 0:
        CopyFirst1473100(dest, source);
        break;
    case 1:
        CopySecond1473100(dest, source);
        break;
    }
    return dest;
}
