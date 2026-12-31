// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; merged CC0-1.0 headers Callback.h, InlineReplyText_145df90.h and Owner130ae00_130ae00.h).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: OperationLink146f980::operator= adapted from AsyncOperationLink_12ed570::AsyncOperationLink_12ed570 in reconstruction/unmapped/support/AsyncOperationProxy_12ed570.h:97.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x146f980 Function146f980

#include "FreeFunction_146f980.h"

// Lock the weak sender and dispatch the queued payload or report a missing-sender failure.
void Function146f980(Job146f980* a_self)
{
    std::shared_ptr<Sender146f980> sender = a_self->sender.lock();
    if (!sender) {
        a_self->Slot05(0x3000000000002ULL);
        return;
    }

    Callback146f980 callback(Reply146f980{ a_self }, &Reply146f980::Destroy);
    const PayloadView146f980 payload = MakePayloadView146f980(a_self->payload);
    DispatchArg146f980 arg{ nullptr };
    a_self->operation = SendId146f980(sender.get(), payload, a_self->context, &arg, &callback);
}
