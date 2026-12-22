// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfcb0f0 Functionfcb0f0
// CI hash: 0xfcb0f0 ?Functionfcb0f0@@YAXPEAUOwner_fcb0f0@@PEAUJob_fcb0f0@@@Z
// Adapted bodies: none.
#include "FreeFunction_fcb0f0.h"

// Retry the state transition until successful and enqueue eligible jobs.
void Functionfcb0f0(Owner_fcb0f0* owner, Job_fcb0f0* job)
{
    long observed = job->state;
    bool changed;
    do {
        const long previous = observed;
        if (previous == 0x10000000 || previous == 0x20000000) {
// Claim this job before enqueueing it.
            observed = _InterlockedCompareExchange(&job->state, 0x40000000, previous);
            if (observed == previous) {
                auto& queue = owner->queue;
                append_fcb0f0(&queue, job, queue.count + 1);
                return;
            }
            changed = false;
        } else {
            const long next = (previous & 0x07ffffff) | 0x30000000;
// Preserve flags across concurrent updates.
            observed = _InterlockedCompareExchange(&job->state, next, previous);
            changed = observed == previous;
        }
    } while (!changed);
}
