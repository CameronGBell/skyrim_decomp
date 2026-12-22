// Source exposure: mixed (IUnknown from another repo unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1532490 Function1532490
// CI hash: 0x1532490 ?Function1532490@@YAXPEAUResourceOwner1532490@@@Z
// Adapted bodies: none.
#include "FreeFunction_1532490.h"

// Releases both resource sets of the owner.
void Function1532490(ResourceOwner1532490* a_owner)
{
    ReleaseResourceSet1532490(a_owner->unk68);
    ReleaseResourceSet1532490(a_owner->unk70);
}
