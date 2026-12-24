// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10817f0 Function10817f0
// Adapted bodies: none.
#include "FreeFunction_10817f0.h"

// Save both vectors and reset the source before applying the updates.
void Function10817f0(Destination10817f0* destination, Source10817f0* source)
{
    destination->first = source->first;
    destination->second = source->second;
    source->first = g_first10817f0;
    source->second = g_second10817f0;
    UpdateFirst10817f0(destination, &source->first);
    UpdateSecond10817f0(destination, &source->second);
    Finish10817f0(destination, source);
}
