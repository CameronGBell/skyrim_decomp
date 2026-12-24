// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130a390 Object130a390::~Object130a390
// Adapted bodies: none
// CI hash: 0x130a390 ??1Object130a390@@UEAA@XZ
#include "Object130a390.h"

// Detaches from the peer first, so that it cannot reach the callback while that is destroyed.
Object130a390::~Object130a390()
{
    Detach();
}
