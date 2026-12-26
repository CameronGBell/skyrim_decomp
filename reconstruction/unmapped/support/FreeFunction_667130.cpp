// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x667130 Function667130
// Adapted bodies: none
#include "FreeFunction_667130.h"

// Updates the active queue pointer under the global spin lock and drains queued items through their callback.
void Function667130(QueueOwner_667130* a_self)
{
    ScopeGuard_667130 guard;

    g_queueLock3242688.Lock();
    a_self->field10 = a_self->field08;
    g_queueLock3242688.Unlock();

    TaskQueue_667130* const queue = a_self->queue00;
    while (queue->ProcessNext()) {
    }
}
