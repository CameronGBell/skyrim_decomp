// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7c6ef0 Function7c6ef0
// Adapted bodies: none
#include "FreeFunction_7c6ef0.h"

// Fetches the target for a_sender and forwards its payload at +0x518 to a_holder->sink38.
void Function7c6ef0(void* a_sender, Holder7c6ef0* a_holder)
{
    Target7c6ef0* target = FetchTarget7c6ef0(a_sender);
    a_holder->sink38.OnEvent(&target->payload518, a_sender);
}
