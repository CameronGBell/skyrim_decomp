// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1247d00 Bounds1247d00::Bounds1247d00
// CI hash: 0x1247d00 ??0Bounds1247d00@@QEAA@XZ
// Adapted bodies: none
#include "Bounds1247d00.h"

#include <cfloat>

// Starts with empty bounds, the minimum above every point and the maximum below, and without items.
Bounds1247d00::Bounds1247d00() :
    minimum(FLT_MAX),
    maximum(-FLT_MAX),
    unkA0(1)
{
}
