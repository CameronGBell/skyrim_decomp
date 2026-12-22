// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcf9950 Functioncf9950
// Adapted bodies: none
#include "FreeFunction_cf9950.h"

// Populates the six item slots at offset 0x60 via CreateItem_cf9950 and initializes each non-null item.
void Functioncf9950(Obj_cf9950* a_obj)
{
    for (std::int32_t i = 0; i < 6; ++i) {
        Item_cf9950* const item = CreateItem_cf9950(i);
        a_obj->items60[i] = item;
        if (item != nullptr) {
            item->Init();
        }
    }
}
