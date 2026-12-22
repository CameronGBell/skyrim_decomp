// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3ec920 Function3ec920
// Adapted bodies: none.
#include "FreeFunction_3ec920.h"

// Copy a record using the dedicated copy routine for its name.
void Function3ec920(Record3ec920* destination, const Record3ec920* source)
{
    destination->prefix = source->prefix;
    CopyName3ec920(&destination->name, &source->name);
    destination->first = source->first;
    destination->second = source->second;
}
