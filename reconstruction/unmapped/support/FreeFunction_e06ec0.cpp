// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe06ec0 Functione06ec0
// Adapted bodies: none.
#include "FreeFunction_e06ec0.h"

// Enable the owner before forwarding the request to its receiver.
void Functione06ec0(Owner_e06ec0* owner, void* input, unsigned char mode, void* context)
{
    Prepare_e06ec0(owner, true);
    auto* receiver = owner->receiver;
    receiver->table->Dispatch_e06ec0(receiver, input, mode, context);
}
