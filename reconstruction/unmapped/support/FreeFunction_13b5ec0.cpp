// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13b5ec0 Function13b5ec0
#include "FreeFunction_13b5ec0.h"

// Copies response metadata and strings into the owner's active job, then either updates payload/timer and marks success or reports error before enqueueing the job.
void Function13b5ec0(Closure_13b5ec0* a_self, Response_13b5ec0 a_resp)
{
    Owner_13b5ec0* const owner = a_self->owner00;
    Job_13b5ec0* const   job = owner->job148.ptr00;
    job->field98 = a_resp.field20;
    job->field9C = a_resp.field24;
    job->strA0 = a_resp.str28;
    job->str2B0 = a_resp.str238;

    if (a_resp.err18 != nullptr || a_resp.payload08.ptr00 == nullptr) {
        owner->OnError(a_resp.err18);
        owner->queue168.Enqueue(JobPtr_13b5ec0(static_cast<JobPtr_13b5ec0&&>(owner->job148)));
    } else {
        owner->field158.CopyFrom(&a_resp.payload08);
        owner->time170 += owner->delta174;
        Job_13b5ec0* const curJob = owner->job148.ptr00;
        curJob->field80.CopyFrom(&owner->field158);
        curJob->flag4C8 = true;
        owner->queue168.Enqueue(JobPtr_13b5ec0(static_cast<JobPtr_13b5ec0&&>(owner->job148)));
    }
}
