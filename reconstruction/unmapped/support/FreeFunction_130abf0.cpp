// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x130abf0 Function130abf0
// Adapted bodies: none
#include "FreeFunction_130abf0.h"

static void MovePush_130abf0(Slot_130abf0* a_slot, Pair_130abf0* a_item)
{
    if (a_slot->cap10 != a_slot->end08) {
        Pair_130abf0* dst = a_slot->end08;
        dst->first00 = a_item->first00;
        dst->second08 = a_item->second08;
        a_item->first00 = 0;
        a_item->second08 = 0;
        ++a_slot->end08;
    } else {
        GrowPush_130abf0(a_slot, a_slot->end08, a_item);
    }
}

// Moves the item pair into the active slot vector, growing it if at capacity.
void Function130abf0(Obj_130abf0* a_obj, Pair_130abf0* a_item)
{
    MovePush_130abf0(&a_obj->slots10[a_obj->index08], a_item);
}
