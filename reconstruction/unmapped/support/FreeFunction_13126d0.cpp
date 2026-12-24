// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: written from the pinned image listing; the request hand-over is adapted from this project's own reconstruction of 0x12f1960 (unmapped/support/FreeFunction_12f1960), which was not merged when this was written.
// Adapted bodies: the request hand-over, from unmapped/support/FreeFunction_12f1960.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// 0x13126d0 Function13126d0
// CI hash: 0x13126d0 ?Function13126d0@@YA?AVObj13109a0@@_K0PEBDAEBVCallback13126d0@@@Z
#include "FreeFunction_13126d0.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj13109a0 Function13126d0(std::uint64_t a_session, std::uint64_t a_amount,
                           const char* a_externalId, const Callback13126d0& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_13109a0(0x1000000000006, a_callback.Clone());
    }

    UniquePtr13126d0<Response13126d0> callback = CloneForSession13126d0(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session) {
        return Fail_13109a0(0x3000000000000, std::move(callback));
    }

    const NoOption13126d0 option;
    return GetContext_12fc5f0()->client->Submit_13485b0(
        UniquePtr13126d0<Request_13a2730>(
            New13126d0<Request_13a2730>(session, a_amount, a_externalId, option, std::move(callback)),
            &DeleteRequest_130f980));
}
