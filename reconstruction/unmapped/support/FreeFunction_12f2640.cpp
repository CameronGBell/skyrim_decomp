// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f2640 Function12f2640
// Adapted bodies: none
#include "FreeFunction_12f2640.h"

// Increments the bucket counter for a_item->idx08 and appends a_item into vecF8.
void Function12f2640(Obj_12f2640* a_obj, const Item_12f2640* a_item)
{
    ++a_obj->counts148[a_item->idx08];
    Vec_12f2640* vec = &a_obj->vecF8;
    if (vec->cap10 != vec->end08)
    {
        Function12f3fa0(vec, vec->end08, a_item);
        ++vec->end08;
        return;
    }
    Function12f2c10(vec, vec->end08, a_item);
}
