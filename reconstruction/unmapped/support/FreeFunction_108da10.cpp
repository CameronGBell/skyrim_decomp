// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x108da10 Function108da10
// Adapted bodies: none.
#include "FreeFunction_108da10.h"

// Notifies phantom listeners in reverse order for a_collidable and adds it to collidables110/flags130 if accepted.
void Function108da10(Phantom_108da10* a_self, Collidable_108da10* a_collidable)
{
    const bool alreadyPresent = a_self->collidables110.IndexOf(a_collidable) >= 0;
    if (a_self->flag1E0 && (a_collidable->filterInfo2C & 0x7F) == 0x1E) {
        return;
    }

    Event_108da10 event;
    event.collidable = a_collidable;
    event.phantom = a_self;
    event.accept = 0;

    for (std::int32_t i = a_self->listenersD0.size - 1; i >= 0; --i) {
        if (Listener_108da10* const listener = a_self->listenersD0.data[i]) {
            listener->OnEnter(&event);
        }
    }

    if (event.accept == 0 && !alreadyPresent) {
        if (!g_filterFn_108da10 || g_filterFn_108da10(a_self, a_collidable, false)) {
            a_self->collidables110.PushBack(a_collidable);
            a_self->flags130.PushBack(0);
        }
    }
}
