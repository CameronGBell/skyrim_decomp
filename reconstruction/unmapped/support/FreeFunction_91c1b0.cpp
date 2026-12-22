// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x91c1b0 Function91c1b0
#include "FreeFunction_91c1b0.h"

// Destroys and deletes the owned entry stored at offset zero when non-null.
void Function91c1b0(Holder91c1b0* a_holder)
{
    delete a_holder->entry00;
}
