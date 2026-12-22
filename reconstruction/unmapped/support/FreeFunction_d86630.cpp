// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd86630 Functiond86630
// Adapted bodies: none.
#include "FreeFunction_d86630.h"

// Notify the listener of the lookup result before attaching it.
void Functiond86630(Ownerd86630* owner, Contextd86630* context)
{
    auto* handle = &context->handle;
    auto* result = Lookupd86630(*handle, 29);
    auto& listener = owner->listener;
    listener.methods->notify(&listener, handle, result);
    Attachd86630(handle, &listener);
}
