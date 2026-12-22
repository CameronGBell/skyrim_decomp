// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe639d0 Functione639d0
// Adapted bodies: none.
#include "FreeFunction_e639d0.h"

// Copy both tagged points and the trailing flags.
Record_e639d0* Functione639d0(Record_e639d0* destination, const Record_e639d0* source)
{
    destination->first.Assign_e639d0(source->first);
    destination->second.Assign_e639d0(source->second);
    destination->flags = source->flags;
    return destination;
}
