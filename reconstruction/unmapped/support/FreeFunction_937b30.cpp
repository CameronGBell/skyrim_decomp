// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x937b30 Function937b30
// Adapted bodies: none.
#include "FreeFunction_937b30.h"

// Copy the references, name and identifier and set the destination timestamp.
void Function937b30(void*, const Source937b30* source, Destination937b30* destination)
{
    if (!source)
        return;
    destination->first = source->first;
    destination->second = source->second;
    SetName937b30(destination, source->name ? source->name : g_empty937b30, 0);
    destination->id = source->id;
    destination->timestamp = g_time937b30 + g_delay937b30;
}
