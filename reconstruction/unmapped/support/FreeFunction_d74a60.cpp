// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd74a60 Functiond74a60
// Adapted bodies: none.
#include "FreeFunction_d74a60.h"

// Detach the callback and restore the secondary base table before cleanup.
void Functiond74a60(Objectd74a60* object)
{
    object->primary = g_primaryd74a60;
    object->secondary = g_secondaryd74a60;
    Unregisterd74a60(object->owner, Callbackd74a60, object);
    object->secondary = g_based74a60;
    Cleanupd74a60(object);
}
