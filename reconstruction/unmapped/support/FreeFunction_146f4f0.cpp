// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// CI hash: 0x146f4f0 ?DestroyBackout@@YAXPEAV?$_Uninitialized_backout_al@PEAUElement146f4f0@@V?$StdAllocator@UElement146f4f0@@@impl@bnet@@@std@@@Z
// 0x146f4f0 DestroyBackout
// Adapted bodies: none
#include "FreeFunction_146f4f0.h"

// Unwind a partially constructed element range.
void DestroyBackout(ElementBackout* a_backout)
{
    a_backout->~ElementBackout();
}
