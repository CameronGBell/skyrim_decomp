// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6e81d0 Function6e81d0
// CI hash: 0x6e81d0 ?Function6e81d0@@YAPEAUPoint_6e81d0@@PEAUOwner_6e81d0@@PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_6e81d0.h"

// Copy the source point or fall back to the default coordinates.
Point_6e81d0* Function6e81d0(Owner_6e81d0* owner, Point_6e81d0* output)
{
    Point_6e81d0 local;
    const Point_6e81d0* point;
    if (owner->source) {
        point = Read_6e81d0(owner->source, &local);
    } else {
        local.x = g_default_6e81d0.x;
        local.y = g_default_6e81d0.y;
        local.z = g_default_6e81d0.z;
        point = &local;
    }
    output->x = point->x;
    output->y = point->y;
    output->z = point->z;
    return output;
}
