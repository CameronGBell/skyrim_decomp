// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1393710 Function1393710
// Adapted bodies: none.
#include "FreeFunction_1393710.h"

// Processes an incoming response against the locked session and forwards the result to the completion callback.
void Function1393710(Self_1393710* a_self, Response_1393710* a_response)
{
    if (a_response->errorCode == 0) {
        std::shared_ptr<Session_1393710> session = a_self->weakSession.lock();
        Session_1393710* const           raw = session.get();
        if (!raw) {
            a_response->errorCode = kSessionExpiredError_1393710;
        } else if (!raw->flag49.load() || raw->flag48.load()) {
            raw->UpdateTimestamp_139adf0();
            a_self->HandleStepA_1398960(session, raw);
            a_self->HandleStepB_1398790(session, raw);
            raw->flag48.store(true);
            raw->handler18->Notify_1308d70(a_self->selfPtr);
        }
    }

    a_self->callback->response.AssignFields(*a_response);
    a_self->callback->OnComplete();
}
