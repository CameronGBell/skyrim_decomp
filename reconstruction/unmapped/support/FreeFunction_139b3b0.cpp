// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x139b3b0 Function139b3b0
// Adapted bodies: none
#include "FreeFunction_139b3b0.h"

// Destroys the sub-object at +0x10 for each non-null element in [a_begin, a_end).
void Function139b3b0(std::uint64_t a_unused, Elem139b3b0* a_begin, Elem139b3b0* a_end)
{
    (void)a_unused;
    for (Elem139b3b0* it = a_begin; it != a_end; ++it) {
        if (it != nullptr) {
            DestroySub139b3b0(&it->sub10);
        }
    }
}
