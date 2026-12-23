// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11b3970 Function11b3970
// Adapted bodies: none
#include "FreeFunction_11b3970.h"

// Marks state24 as 2 and busy28 as 1 while calling Function11b1f30, then clears busy28 and returns the result.
bool Function11b3970(Obj11b3970* a_obj, void* a_arg2, bool a_flag)
{
    a_obj->state24 = 2u;
    a_obj->busy28 = 1u;
    const bool result = (Function11b1f30(a_obj, a_arg2, true, a_flag, false) != 0u);
    a_obj->busy28 = 0u;
    return result;
}
