// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x91ce80 Function91ce80
// Adapted bodies: none
#include "FreeFunction_91ce80.h"

// Calls Function921de0 when a_flag is false; otherwise clears flag10 on item idx208 when in bounds and updates list118.
void Function91ce80(Obj91ce80* a_obj, bool a_flag)
{
    Sub91ce80* const sub = a_obj->sub10;
    if (!a_flag) {
        Function921de0(sub);
        return;
    }
    const std::uint32_t idx = sub->idx208;
    if (idx < sub->list118.count10) {
        sub->list118.items00[idx]->flag10 = false;
        Sub91ce80* const cur = a_obj->sub10;
        Function918960(cur, &cur->list118, 0u);
    }
}
