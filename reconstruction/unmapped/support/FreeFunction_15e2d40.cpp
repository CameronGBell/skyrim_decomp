// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e2d40 Function15e2d40
// Adapted bodies: none
#include "FreeFunction_15e2d40.h"

// Looks up an item from the subobject at offset 0x80 and applies it if found.
bool Function15e2d40(Owner_15e2d40* a_self)
{
    void* item = Find_15e2970(&a_self->sub80);
    if (item != nullptr) {
        a_self->Apply_15bd0a0(item);
    }
    return item != nullptr;
}
