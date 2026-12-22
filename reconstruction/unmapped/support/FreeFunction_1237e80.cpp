// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1237e80 Function1237e80
// CI hash: 0x1237e80 ?Function1237e80@@YAPEAURecord1237e80@@PEAU1@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_1237e80.h"

// Resolve the handle and copy the index, value and three components.
Record1237e80* Function1237e80(Record1237e80* dest, const Record1237e80* source)
{
    dest->handle = Resolve1237e80(source->handle);
    dest->index = source->index;
    dest->value = source->value;
    dest->components[0] = 0;
    dest->components[1] = 0;
    dest->components[2] = 0;
    dest->components[0] = source->components[0];
    dest->components[1] = source->components[1];
    dest->components[2] = source->components[2];
    return dest;
}
