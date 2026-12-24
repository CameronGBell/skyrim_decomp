// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd71020 Functiond71020
// Adapted bodies: none.
#include "FreeFunction_d71020.h"

// Mark the cache ready, preserving an existing view when the second flag is set.
void Functiond71020(Cached71020& cache)
{
    if (!cache.ready) {
        if (!(cache.flags & 2)) {
            const auto& selected = (cache.flags & 1) ? Viewd71020{g_true_d71020, 4}
                                            : Viewd71020{g_false_d71020, 5};
            cache.value = selected;
        }
        cache.ready = true;
    }
}
