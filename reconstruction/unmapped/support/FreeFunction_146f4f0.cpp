// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x146f4f0 Function146f4f0
// Adapted bodies: none
#include "FreeFunction_146f4f0.h"

// Invokes Function1390cc0 on sub38 and sub08 of each element in [begin00, end08).
void Function146f4f0(Range_146f4f0* a_range)
{
    Elem_146f4f0* end = a_range->end08;
    for (Elem_146f4f0* it = a_range->begin00; it != end; ++it)
    {
        if (it)
        {
            Function1390cc0(it->sub38);
            Function1390cc0(it->sub08);
        }
    }
}
