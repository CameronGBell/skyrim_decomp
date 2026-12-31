// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x576bc0 Function576bc0
// Function576bc0: GUESS(low)

#include "FreeFunction_576bc0.h"

// Locks the queue, executes and deletes every queued entry, and clears the array.
void Function576bc0(Queue_576bc0* a_self)
{
    WriteLockGuard_576bc0 guard(a_self->lock18);
    for (Entry_576bc0* entry : a_self->entries20) {
        entry->Execute(a_self->GetContext(), a_self->arg10);
        delete entry;
    }
    a_self->entries20.Clear();
}
