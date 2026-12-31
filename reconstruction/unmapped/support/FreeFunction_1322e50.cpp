// Source exposure: mixed (class names from the executable's run-time type information; the pinned image listing and its strings; CrashLogger PDB names, only in an included header; declarations from the included FreeFunction_1322c70.h and ServiceRequest_13bdb80.h).
// Code origin: adapted from unmapped/support/FreeFunction_1322c70.h and .cpp (this project, CC0-1.0); the layout and the calls come from the pinned image listing.
// Adapted bodies: Function1322e50, from Function1322c70 in unmapped/support/FreeFunction_1322c70.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x1322e50 Function1322e50
// CI hash: 0x1322e50 ?Function1322e50@@YA?AVAsyncOperationProxy@bnet@@PEAVService_12e8b90@@AEBV?$Callback@V?$UniquePtr@UResponse1322e50@@@bnet@@VHttpResponseInfo@2@@2@@Z
// Labels: the header of this file.
#include "FreeFunction_1322e50.h"

#include <utility>

// 0x1322e50: asks for the address of the account that is logged in (a guess from what the request sends). Returns the
// proxy for the request. The callback gets an error instead when the service is not ready or has no session.
bnet::AsyncOperationProxy Function1322e50(Service_12e8b90* a_service, const EmailCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_131f630(kNotReady, a_callback.Clone());
    }

    bnet::UniquePtr<EmailCallback> callback = CloneForService(a_callback, a_service);
    const std::shared_ptr<Session> session = FindSession_13050d0(a_service);
    if (g_noSession_3358f98 == session) {
        return FailRequest_131f630(kNoSession, std::move(callback));
    }

    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<EmailSessionRequest13bd280>(session, std::move(callback)));
}
