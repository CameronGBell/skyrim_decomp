// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x64a4f0 Function64a4f0
// Adapted bodies: none.
#include "FreeFunction_64a4f0.h"

// Cancels any active request and closes and clears all queued request handles and callbacks.
void Function64a4f0(Obj_64a4f0* a_self)
{
    a_self->CancelActiveRequest();
    a_self->ClearQueuedRequests();
}
