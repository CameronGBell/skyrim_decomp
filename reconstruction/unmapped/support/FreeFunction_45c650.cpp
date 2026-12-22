// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x45c650 Function45c650
// Adapted bodies: none
#include "FreeFunction_45c650.h"

// Dispatches target action based on a_flag and inner state34.
bool Function45c650(Outer_45c650* a_obj, bool a_flag)
{
    Inner_45c650* inner = a_obj->inner00;
    Target_45c650* target = inner->target00;
    if (a_flag)
    {
        if (Function6acc10(target))
        {
            return Function6abe40(target, 0);
        }
    }
    else
    {
        if (inner->state34 <= 1)
        {
            return Function6ac260(target);
        }
    }
    return false;
}
