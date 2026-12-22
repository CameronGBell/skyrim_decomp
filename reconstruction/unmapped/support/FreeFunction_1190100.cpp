// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1190100 Function1190100
// Adapted bodies: none
#include "FreeFunction_1190100.h"

// Updates the active slot index with optional offset and notifies the handler on change.
void Function1190100(Obj_1190100* a_obj, std::int32_t a_index)
{
    const std::int32_t slot = a_obj->flag618 ? (a_index + 6) : a_index;
    if (a_obj->current_cc != slot) {
        a_obj->current_cc = slot;
        a_obj->handler498->Notify58(a_obj->items148[slot], 0, 0);
    }
}
