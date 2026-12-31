// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an async response handler that either dispatches an error or populates a cloned callback and enqueues it.
// Function1421a10, UniquePtr_1421a10, InlineTextA_1421a10, InlineTextB_1421a10, Response_1421a10, BaseCallback_1421a10, Callback_1421a10, CallbackQueue_1421a10, Owner_1421a10, Handler_1421a10: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1421a10 Function1421a10

#include "FreeFunction_1421a10.h"

// Reports a response error to the owner or copies the response payload into a cloned callback, enqueues it, and notifies the owner.
void Function1421a10(Handler_1421a10* a_self, Response_1421a10 a_resp) {
    if (a_resp.errorCode800 != 0) {
        a_self->owner00->OnError(a_resp.errorCode800, a_resp.secondary808.Data());
    } else {
        UniquePtr_1421a10<Callback_1421a10> cb = a_self->owner00->callback50->Clone();
        cb.data00->text880.Assign(a_resp.secondary808);

        Callback_1421a10* const raw = cb.data00;
        raw->field80 = a_resp.field08;
        raw->field82 = a_resp.field0A;
        raw->text88.Assign(a_resp.primary10);
        raw->readyAA8 = true;

        a_self->owner00->queue2080.Add(UniquePtr_1421a10<BaseCallback_1421a10>(std::move(cb)));
        a_self->owner00->Notify();
    }
}
