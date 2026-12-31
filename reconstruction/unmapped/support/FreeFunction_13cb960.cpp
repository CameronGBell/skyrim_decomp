// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; included unmapped/support/FreeFunction_13cb960.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Recipe reason: includes shared headers from reconstruction/unmapped/support/ by root-relative path.
// 0x13cb960 Op_13cb960::Function13cb960
// Adapted bodies: none.
#include "FreeFunction_13cb960.h"

// Updates the active child job and queues the completion callback once the source becomes inactive.
void Op_13cb960::Function13cb960()
{
    SequentialComposite130a960<OtherBuffer130a960>::Slot03();
    if (!IsActive_1308f30(source.GetShared_1305a30().get()) && callback.Get() != nullptr) {
        if (error == kCancelled13a56d0) {
            callback->params.result = kCancelled13a56d0;
        }
        unk20 = reinterpret_cast<void*>(callback->GetResult());
        queues.Add(FinishedCallback13a56d0(callback));
    }
}
