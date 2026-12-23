// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x611070 Function611070
// Adapted bodies: none
#include "FreeFunction_611070.h"

// Wraps payload in a local self-referenced callable box and dispatches it via Helper1253ee0.
void Function611070(void* payload)
{
    FuncBox611070 box;
    box.callable00.payload08 = payload;
    box.active38 = &box.callable00;
    Helper1253ee0(g_ctx31e0138, &box);
}
