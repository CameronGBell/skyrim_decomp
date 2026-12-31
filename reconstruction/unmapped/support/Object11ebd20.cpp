// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x11ebd20 Object11ebd20::Object11ebd20
// CI hash: 0x11ebd20 ??0Object11ebd20@@QEAA@XZ
// Adapted bodies: none
#include "Object11ebd20.h"

#include <cfloat>

// Starts with empty bounds, the maximum below every point and the minimum above, and without contents.
Object11ebd20::Object11ebd20() :
    maximum(-FLT_MAX),
    minimum(FLT_MAX),
    unk18(0),
    unk20(0),
    unk28(0)
{
}
