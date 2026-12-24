// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1611be0 Function1611be0
// Adapted bodies: none.
#include "FreeFunction_1611be0.h"

// Delegate hits inside the bounds and use the region as a fallback.
bool Function1611be0(Region_1611be0* region, const Point_1611be0* point, Hit_1611be0* hit)
{
    if (!(point->x > region->maximum.x) && point->x >= region->minimum.x &&
        !(point->y > region->maximum.y) && point->y >= region->minimum.y) {
        auto* tester = region->tester;
        if (!tester->table->test(tester, point, hit)) {
            hit->region = region;
            hit->code = region->code;
        }
        return true;
    }
    hit->region = nullptr;
    hit->code = 16;
    return false;
}
