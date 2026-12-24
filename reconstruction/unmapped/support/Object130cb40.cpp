// Source exposure: mixed (type names in the pinned image; the pinned image listing; through Object130a390.h, CrashLogger PDB names).
// Code origin: twin of 0x130a390 (unmapped/support/Object130a390): source copied, the class name replaced; its tables, slots, members and size are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x130cb40 Object130cb40::~Object130cb40
// Adapted bodies: Object130cb40::~Object130cb40 from reconstruction/unmapped/support/Object130a390.cpp
// CI hash: 0x130cb40 ??1Object130cb40@@UEAA@XZ
#include "Object130cb40.h"

// Detaches from the peer first, so that it cannot reach the callback while that is destroyed.
Object130cb40::~Object130cb40()
{
    Detach();
}
