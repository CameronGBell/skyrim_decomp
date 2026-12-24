// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x647660 Function647660
// Adapted bodies: none.
#include "FreeFunction_647660.h"

// Pass copies of both records to the shared context with the supplied argument.
void Function647660(const Source647660* source, void* argument)
{
    Submit647660(source->second, source->first, g_context647660, argument);
}
