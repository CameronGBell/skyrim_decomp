// Source exposure: mixed (the pinned image listing; run-time type information and community declarations through included headers).
// Code origin: original reconstruction using the shared proxy, request and clock declarations
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1305ca0 Owner13060a0::SendTimedRequest
// Adapted bodies: bnet::AsyncOperationProxy::operator=, after the merged unmapped/support/WorkHandle_129a080.cpp (this project, CC0-1.0)
#include "Owner13060a0_1305ca0.h"

// Transfers the operation number and redirects the running operation to its new proxy.
inline bnet::AsyncOperationProxy& bnet::AsyncOperationProxy::operator=(AsyncOperationProxy&& a_other)
{
    number = a_other.number;
    a_other.number = WorkHandle_129a080::kNoWork;
    link.work.TakeFrom(a_other.link.work);
    return *this;
}

// Records when the request was attempted and submits it if the client is ready.
// NOTE: the size 0x14c includes one filler byte behind the return; the CrashLogger size 0x14b leaves it out.
bnet::AsyncOperationProxy Owner13060a0::SendTimedRequest(Request13060a0& a_request)
{
    bnet::AsyncOperationProxy result;
    startedAt = SteadyNanoseconds();
    if (Function12fc5f0()->inner1A70.IsReady()) {
        result = Function12f69f0(this, &a_request).proxy;
    }
    attempted = true;
    return result;
}
