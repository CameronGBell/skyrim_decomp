// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1461f30 Function1461f30
// Adapted bodies: none.
#include "FreeFunction_1461f30.h"

// Destroy the payload, restore the base tables and release one live object.
void Function1461f30(Object1461f30* object)
{
    object->primary = primaryTable1461f30;
    object->secondary = secondaryTable1461f30;
    destroyPayload1461f30(object->payload);
    object->secondary = secondaryBase1461f30;
// Synchronize concurrent object releases.
    _InterlockedExchangeAdd64(&liveCount1461f30, -1);
    object->primary = primaryBase1461f30;
}
