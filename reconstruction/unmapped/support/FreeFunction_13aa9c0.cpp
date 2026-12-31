// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13aa9c0 Function13aa9c0
// Adapted bodies: none.
#include "FreeFunction_13aa9c0.h"

#include <utility>

// Dispatches a completed request's parameters to the owner.
static inline void Dispatch_13aa9c0(Owner_13aa9c0* a_owner, Params_13aa9c0 a_params)
{
    if (a_params.result == 0) {
        if (a_params.response.object->unk18 == 0) {
            a_owner->unk148 = 0.6f;
            // Atomic completion flag shared across worker threads.
            a_owner->unk1C8.store(true);
        }
    } else if (a_owner->unk198 != nullptr && a_owner->unk198->Slot02() == 0) {
        a_owner->unk198->unk90 = a_params.result;
        Report_13aa9c0(&a_owner->unk198->unk98, 1, a_params.result, &a_params.info);
    }
}

// Moves the callback parameters and updates the wrapper's owner accordingly.
void Function13aa9c0(Wrapper_13aa9c0* a_wrapper, Params_13aa9c0&& a_params)
{
    Dispatch_13aa9c0(a_wrapper->owner, std::move(a_params));
}
