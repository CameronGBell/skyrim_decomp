// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc2dc0 Functionfc2dc0
// Adapted bodies: none
#include "FreeFunction_fc2dc0.h"

#include <intrin.h>

// Runs a_task slot 2 between state transitions 4 -> 5, issues a full fence, and forwards to HelperFc2d40.
void Functionfc2dc0(void* a_mgr, TaskFc2dc0* a_task)
{
    a_task->state0C = 4u;
    a_task->Run10();
    a_task->state0C = 5u;
    // Order state publication before handing task to manager.
    _mm_mfence();
    HelperFc2d40(a_mgr, a_task);
}
