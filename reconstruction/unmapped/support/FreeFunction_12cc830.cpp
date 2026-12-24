// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12cc830 Function12cc830
// Adapted bodies: none.
#include "FreeFunction_12cc830.h"

// Schedule enabled jobs as needed and update their state when ready.
void Function12cc830(Job12cc830* job)
{
    if (!job->gate || !job->gate->enabled) {
        job->state = 3;
        return;
    }
    if (!job->pending) {
// NOTE: Only the callback fields are initialized. The remaining storage is unused.
        Callback12cc830 callback;
        callback.operations = callbackOps12cc830;
        callback.job = job;
        callback.self = &callback;
        schedule12cc830(job->owner, job->id, 0, 0, &callback);
    }
    if (ready12cc830(job)) {
        job->state = 47;
    }
}
