// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcdd990 Functioncdd990
// Adapted bodies: none
#include "FreeFunction_cdd990.h"

// Looks up an item across two indexed tables and invokes vtable slot 0x60 when non-null.
bool Functioncdd990(ObjCdd990* a_obj, std::uint32_t a_index, std::uint64_t a_unused, void* a_arg)
{
    (void)a_unused;
    ItemCdd990* item;
    if (a_index < a_obj->countA02) {
        item = a_obj->listA08[a_index];
    } else {
        const std::uint32_t idx = a_index - a_obj->countA02;
        if (idx >= a_obj->countB04) {
            return false;
        }
        item = a_obj->listB418[idx];
    }
    if (item == nullptr) {
        return false;
    }
    item->vtbl->v60(item, a_arg);
    return true;
}
