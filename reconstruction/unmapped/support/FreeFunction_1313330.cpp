// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: written from the pinned image listing; the request hand-over is adapted from this project's own reconstruction of 0x12f1960 (unmapped/support/FreeFunction_12f1960), which was not merged when this was written. The body is that of 0x13126d0 (unmapped/support/FreeFunction_13126d0) for another request.
// Adapted bodies: the compared body, from unmapped/support/FreeFunction_13126d0.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// 0x1313330 Function1313330
// CI hash: 0x1313330 ?Function1313330@@YA?AVObj13109a0@@_K00AEBVCallback1313330@@@Z
#include "FreeFunction_1313330.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj13109a0 Function1313330(std::uint64_t a_session, std::uint64_t a_amount,
                           std::uint64_t a_currencyId, const Callback1313330& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_13109a0(0x1000000000006, a_callback.Clone());
    }

    UniquePtr1313330<Response1313330> callback = CloneForSession1313330(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session) {
        return Fail_13109a0(0x3000000000000, std::move(callback));
    }

    const NoOption1313330 option;
    return GetContext_12fc5f0()->client->Submit_13485b0(
        UniquePtr1313330<Request_13a38e0>(
            New1313330<Request_13a38e0>(session, a_amount, a_currencyId, option, std::move(callback)),
            &DeleteRequest_130f9c0));
}
