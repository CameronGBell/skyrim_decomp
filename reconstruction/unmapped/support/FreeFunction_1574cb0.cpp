// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1574cb0 Function1574cb0
// CI hash: 0x1574cb0 ?Function1574cb0@@YAXPEAUBuffer1574cb0@@II@Z
// Adapted bodies: none.
#include "FreeFunction_1574cb0.h"

// Initialize a range with the default coordinates and clear the flags for each entry.
void Function1574cb0(Buffer1574cb0* buffer, unsigned start, unsigned count)
{
    Entry1574cb0* entry = buffer->entries + start;
    for (unsigned i = 0; i < count; ++i, ++entry) {
        entry->x = g_default1574cb0[0];
        entry->y = g_default1574cb0[1];
        entry->z = g_default1574cb0[2];
        entry->flags = 0;
    }
}
