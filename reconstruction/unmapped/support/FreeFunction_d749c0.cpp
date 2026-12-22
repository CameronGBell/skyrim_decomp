// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd749c0 Functiond749c0
// Adapted bodies: none.
#include "FreeFunction_d749c0.h"

// Release both members in reverse order and restore the secondary base table.
void Functiond749c0(Objectd749c0* object)
{
    object->primary = g_primaryd749c0;
    object->secondary = g_secondaryd749c0;
    ReleaseSecondd749c0(object->second);
    ReleaseFirstd749c0(object->first);
    object->secondary = g_based749c0;
    ReleaseBased749c0(object);
}
