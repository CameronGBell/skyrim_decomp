// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of 0x130a390 (unmapped/support/Object130a390) in the same batch: source copied with the class name replaced; callees, tables and the size checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b3a60 Object13b3a60::~Object13b3a60
// Adapted bodies: Object13b3a60::~Object13b3a60 from reconstruction/unmapped/support/Object130a390.cpp
// CI hash: 0x13b3a60 ??1Object13b3a60@@UEAA@XZ
#include "Object13b3a60.h"

// Detaches from the peer first, so that it cannot reach the callback while that is destroyed.
Object13b3a60::~Object13b3a60()
{
    Detach();
}
