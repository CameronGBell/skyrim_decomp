// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1472cc0 Function1472cc0
// Adapted bodies: none.
#include "FreeFunction_1472cc0.h"

// Copy the tag and dispatch the two supported payload types.
Variant1472cc0* Function1472cc0(Variant1472cc0* dest, const Variant1472cc0* source)
{
    dest->kind = source->kind;
    if (dest->kind != 0x7fffffff) {
        switch (dest->kind) {
        case 0:
            CopyFirst1472cc0(dest, source);
            break;
        case 1:
            CopySecond1472cc0(dest, source);
            break;
        }
    }
    return dest;
}
