// Source exposure: mixed (IUnknown from another repo unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1532570 Function1532570
// CI hash: 0x1532570 ?Function1532570@@YAXPEAUResourceOwner1532570@@@Z
// Adapted bodies: none.
#include "FreeFunction_1532570.h"

// Releases the owner's resource set.
void Function1532570(ResourceOwner1532570* a_owner)
{
    ReleaseResourceSet1532490(a_owner->unk60);
}
