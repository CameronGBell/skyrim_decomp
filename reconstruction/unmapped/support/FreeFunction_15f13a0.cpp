// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15f13a0 Function15f13a0
// Adapted bodies: none.
#include "FreeFunction_15f13a0.h"

// Update the hit state and record the region when the point falls inside.
bool Function15f13a0(Region_15f13a0* region, const Point_15f13a0* point, Hit_15f13a0* hit)
{
    if (region->enabled && region->visible && region->active &&
        !(point->x > region->maximum.x) && point->x >= region->minimum.x &&
        !(point->y > region->maximum.y) && point->y >= region->minimum.y) {
        setHit_15f13a0(region, true);
        hit->region = region;
        hit->id = region->id;
        return true;
    }

    setHit_15f13a0(region, false);
    return false;
}
