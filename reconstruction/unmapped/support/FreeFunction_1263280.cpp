// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1263280 Function1263280
// Adapted bodies: none.
#include "FreeFunction_1263280.h"

// Construct a record in the supplied storage and load its contents.
Record1263280* Function1263280(void* destination, const void* source)
{
    return new (destination) Record1263280(source);
}
