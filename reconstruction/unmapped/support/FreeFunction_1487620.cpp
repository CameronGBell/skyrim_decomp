// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_1487620.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1487620 Operation_1487620::Function1487620
// Adapted bodies: none in this file; MakeJob_1487620 in the header follows MakeConnectJob of unmapped/support/LoginOperation13a96a0.h (this project, CC0-1.0).
#include "FreeFunction_1487620.h"

// Allocates and queues the sub-job with a callback bound to this operation.
void Operation_1487620::Function1487620()
{
    Slot00(bnet::UniquePtr<PrimaryBase130a390>(
        MakeJob_1487620(
            arg148,
            arg150,
            arg160,
            arg168,
            CallbackQueues_1487620(nullptr),
            [this](const Callback_1487620::Base::Params& a_reply) { OnReply(a_reply); },
            &DestroyHandler_1487620),
        &DeleteJob_1487620));
}
