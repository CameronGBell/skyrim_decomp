// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1343560 Function1343560
// Adapted bodies: none.
#include "FreeFunction_1343560.h"

// Restore the dispatch tables and release both members before the base.
void Function1343560(Object1343560* object)
{
    object->primary = g_primary1343560;
    object->secondary = g_secondary1343560;
    object->third = g_third1343560;
    object->fourth = g_fourth1343560;
    ReleaseSecond1343560(object->second);
    ReleaseFirst1343560(object->first);
    ReleaseBase1343560(object);
}
