// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x23440 Function23440
// Adapted bodies: none
#include "FreeFunction_23440.h"
#include <new>

// Construct the global instance and register its exit handler.
void Function23440()
{
    new (&g_instance23440) Singleton23440;
    Helper15a7930(&Helper174dc40);
}
