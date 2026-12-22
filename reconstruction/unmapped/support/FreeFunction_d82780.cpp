// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd82780 Functiond82780
// Adapted bodies: none.
#include "FreeFunction_d82780.h"

// Update the attached state under its lock and signal the event.
void Functiond82780(Owner_d82780* owner, unsigned value)
{
    State_d82780* state = owner->state;
    if (state) {
        Sync_d82780* sync = state->sync;
        enter_d82780(sync->lock);
        state->value = value;
        signal_d82780(state->sync->event);
        leave_d82780(sync->lock);
    }
}
