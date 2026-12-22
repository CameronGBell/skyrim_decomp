// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x118ff70 Function118ff70
// Adapted bodies: none
// Function118ff70, Target_118ff70, Owner_118ff70, active_d0, items_240, target_498, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04, vfn_05, vfn_06, vfn_07, vfn_08, vfn_09: GUESS(low) STANDIN
#include "FreeFunction_118ff70.h"

void Function118ff70(Owner_118ff70* a_owner, std::int32_t a_index)
{
    if (a_index != a_owner->active_d0)
    {
        a_owner->target_498->vfn_09(a_owner->items_240[a_index], 0u, 0u);
        a_owner->active_d0 = a_index;
    }
}
