// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf978d0 Functionf978d0
// Adapted bodies: none.
#include "FreeFunction_f978d0.h"

// Compute the storage size for a level using two or four bytes per element.
unsigned Functionf978d0(const Surface_f978d0* surface, unsigned short level)
{
    if (surface->ops->compact(surface))
        return 2 * surface->ops->height(surface, level) * surface->ops->width(surface, level);
    return 4 * surface->ops->height(surface, level) * surface->ops->width(surface, level);
}
