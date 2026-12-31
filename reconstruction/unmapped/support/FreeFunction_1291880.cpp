// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1291880 Function1291880
// CI hash: 0x1291880 ?Function1291880@@YAXPEAUState_1291880@@@Z
#include "FreeFunction_1291880.h"

// The lock is held from the first line to the end: guard and refreshGuard live until the function returns. Under it, the
// text is emptied if it was ready, then marked ready and built again.
void Function1291880(State_1291880* a_state)
{
    LockGuard_1291880 guard(a_state->lock);
    LockGuard_1291880 refreshGuard(a_state->lock);
    if (a_state->ready) {
        LockGuard_1291880 clearGuard(a_state->lock);
        a_state->ready = false;
        a_state->text.Set(g_emptyText_1291880, 0);
    }
    a_state->ready = true;
    Rebuild_12915e0(a_state, a_state);
}
