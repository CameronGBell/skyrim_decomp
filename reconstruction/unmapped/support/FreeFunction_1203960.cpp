// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1203960 Object_1203960::Object_1203960
// CI hash: 0x1203960 ??0Object_1203960@@QEAA@PEBUPoint_1203960@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_1203960.h"

// Initialize a point with an optional parent link.
Object_1203960::Object_1203960(const Point_1203960* point, void* parent) : link{nullptr}
{
    unsigned char kind = 2;
    if (parent) {
        kind = 3;
        attach_1203960(&base, parent);
    }
    base.point.x = point->x;
    base.point.y = point->y;
    base.point.z = point->z;
    base.kind = kind;
}
