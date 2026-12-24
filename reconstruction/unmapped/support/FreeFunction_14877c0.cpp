// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14877c0 Function14877c0
// Adapted bodies: none
#include "FreeFunction_14877c0.h"

// Atomically sets flag1269, invokes Helper147bfd0 on the first transition, and clears slot00->target00.
void Function14877c0(Handle14877c0* a_handle)
{
    Slot14877c0* const slot = a_handle->slot00;
    Target14877c0* const target = slot->target00;
    // Atomically claim one-shot teardown before calling helper.
    if (target->flag1269.exchange(1u) == 0u) {
        Helper147bfd0(&target->sub1A0);
    }
    slot->target00 = nullptr;
}
