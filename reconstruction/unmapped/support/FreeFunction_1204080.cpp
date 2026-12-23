// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1204080 Function1204080
// Adapted bodies: none
#include "FreeFunction_1204080.h"

// Returns true when item30 is non-null and its virtual GetValue matches Function1217570.
bool Function1204080(const Holder_1204080* a_holder)
{
    Item_1204080* item = a_holder->item30;
    if (item && item->GetValue() == Function1217570())
    {
        return true;
    }
    return false;
}
