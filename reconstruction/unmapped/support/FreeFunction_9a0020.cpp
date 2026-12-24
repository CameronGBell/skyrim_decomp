// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9a0020 Function9a0020
// Adapted bodies: none.
#include "FreeFunction_9a0020.h"

// Process a pending update, notify the listener and mark the status dirty.
void Function9a0020(bool enabled)
{
    Refresh_9a0020();
    if (!pending_9a0020) {
        return;
    }
    if (applyEnabled_9a0020) {
        Apply_9a0020(enabled);
    }
    if (!refreshed_9a0020) {
        Refresh_9a0020();
    }
    if (event_9a0020) {
        listener_9a0020->table->notify(listener_9a0020, event_9a0020);
    }
    busy_9a0020 = false;
    GetStatus_9a0020(manager_9a0020)->dirty = true;
    pending_9a0020 = false;
}
