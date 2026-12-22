// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11cb3c0 Function11cb3c0
// Adapted bodies: none.
#include "FreeFunction_11cb3c0.h"

// Copy the selected scalar or vector payload and its shared tag.
void Function11cb3c0(const Source_11cb3c0* source, Result_11cb3c0* result)
{
    switch (source->flags & 12) {
    case 0:
        result->kind = 0;
        break;
    case 4:
        result->kind = 1;
        result->scalar = source->x;
        break;
    case 8:
    case 12:
        result->kind = (source->flags & 12) == 8 ? 2 : 3;
        result->x = source->x;
        result->y = source->y;
        result->z = source->z;
        break;
    }
    result->tag = source->tag;
}
