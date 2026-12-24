// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1472c40 Function1472c40
// Adapted bodies: none.
#include "FreeFunction_1472c40.h"

// Copy the discriminator and the fields belonging to the active variant.
Value_1472c40* Function1472c40(Value_1472c40* dest, const Value_1472c40* source)
{
    dest->kind = source->kind;
    if (dest->kind == 0x7fffffff)
        return dest;

    switch (dest->kind) {
    case 0:
        CopySimple_1472c40(dest, source);
        break;
    case 1:
        CopyPart_1472c40(&dest->first, &source->first);
        CopyPart_1472c40(&dest->second, &source->second);
        dest->tag = source->tag;
        CopyDetail_1472c40(&dest->detail, &source->detail);
        break;
    }
    return dest;
}
