// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xd811e0 Ownerd811e0::Function
// Adapted bodies: none.
// CI hash: 0xd811e0 ?Function@Ownerd811e0@@UEBAPEAUPartd811e0@@XZ
#include "Ownerd811e0_d811e0.h"

// Returns the address of the part inside the held object, or null when nothing is held.
Partd811e0* Ownerd811e0::Function() const
{
    return held08 ? &held08->part10 : nullptr;
}
