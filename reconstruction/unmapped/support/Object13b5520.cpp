// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: twin of 0x130a390 (unmapped/support/Object130a390): source copied, the class name replaced; its tables, slots, members and size are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b5520 Object13b5520::~Object13b5520
// Adapted bodies: Object13b5520::~Object13b5520 from reconstruction/unmapped/support/Object130a390.cpp
// CI hash: 0x13b5520 ??1Object13b5520@@UEAA@XZ
#include "Object13b5520.h"

// Detaches from the peer first, so that it cannot reach the callback while that is destroyed.
Object13b5520::~Object13b5520()
{
    Detach();
}
