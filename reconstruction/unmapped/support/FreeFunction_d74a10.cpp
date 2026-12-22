// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd74a10 Functiond74a10
// Adapted bodies: none.
#include "FreeFunction_d74a10.h"

// Release both members in reverse order and restore the secondary table before base cleanup.
void Functiond74a10(Objectd74a10* object)
{
    object->primary = g_primaryd74a10;
    object->secondary = g_secondaryd74a10;
    ReleaseSecondd74a10(&object->second);
    ReleaseFirstd74a10(&object->first);
    object->secondary = g_based74a10;
    ReleaseBased74a10(object);
}
