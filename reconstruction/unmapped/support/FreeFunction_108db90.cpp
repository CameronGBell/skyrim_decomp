// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing using the related entry event's shared declarations.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x108db90 Function108db90
// Adapted bodies: none.
#include "FreeFunction_108db90.h"

// Fill the gap with the final element unless the gap was at the end.
template <class T>
inline void RemoveUnordered(HkArray_108da10<T>& a_items, std::int32_t a_index)
{
    --a_items.size;
    if (a_items.size != a_index) {
        a_items.CopyElements(a_items.data + a_index, a_items.data + a_items.size, 1);
    }
}

// Notify listeners in reverse order and let the filter veto a removal.
void Function108db90(Phantom_108da10* a_self, Collidable_108da10* a_collidable)
{
    const std::int32_t index = a_self->collidables110.IndexOf(a_collidable);
    const bool present = index >= 0;
    RemovalEvent_108db90 event;
    event.collidable = a_collidable;
    event.phantom = a_self;
    event.wasPresent = present;
    for (std::int32_t i = a_self->listenersD0.size - 1; i >= 0; --i) {
        if (Listener_108da10* listener = a_self->listenersD0.data[i]) {
            listener->OnLeave(&event);
        }
    }
    if (present && (!g_filterFn_108da10 || g_filterFn_108da10(a_self, a_collidable, 1))) {
        RemoveUnordered(a_self->collidables110, index);
        if (a_self->flags130.size > index) {
            RemoveUnordered(a_self->flags130, index);
        }
    }
}
