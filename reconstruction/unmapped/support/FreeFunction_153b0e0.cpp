// Source exposure: mixed (community headers; repo unit declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x153b0e0 Function153b0e0
// CI hash: 0x153b0e0 ?Function153b0e0@@YAXPEAUObject153b0e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_153b0e0.h"

// Appends the object to the global list while collecting is on.
void Function153b0e0(Object153b0e0* a_object)
{
    if (g_collecting153b0e0)
    {
        g_collected153b0e0.Add(a_object);
    }
}
