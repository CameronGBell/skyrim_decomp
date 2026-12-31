// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there).
// Code origin: written from the pinned image listing after the merged 0x1319d50 (unmapped/support/FreeFunction_1319d50), without its session lookup.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1319c00 Function1319c00
// CI hash: 0x1319c00 ?Function1319c00@@YA?AVObj1319700@@IIAEBVPayload1319d50@@_NAEBVSessionCallback@@@Z
// Adapted bodies: Function1319c00, from Function1319d50 in reconstruction/unmapped/support/FreeFunction_1319d50.cpp (this project, CC0-1.0)
#include "FreeFunction_1319c00.h"

#include <utility>

// Makes the request with its queue and takes the callback over.
inline PendingRequest1319d50 MakePending(std::uint32_t a_first, std::uint32_t a_second, const Payload1319d50& a_payload, bool a_flag, bnet::UniquePtr<SessionResponse>&& a_callback)
{
    RequestQueue1319d50* const queue = &GetContext_12fc5f0()->client->queue;
    return PendingRequest1319d50(
        NewRequest<Request_13a4ac0>(a_first, a_second, a_payload, a_flag, queue, std::move(a_callback)),
        &DeleteRequest_13193b0);
}

// Submits a new request that names its two numbers directly. The callback gets an error instead when the client is not ready.
Obj1319700 Function1319c00(std::uint32_t a_first, std::uint32_t a_second, const Payload1319d50& a_payload, bool a_flag, const SessionCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_1319700(0x1000000000006, a_callback.Clone());
    }

    PendingRequest1319d50 request = MakePending(a_first, a_second, a_payload, a_flag, a_callback.Clone());
    return GetContext_12fc5f0()->client->Submit_1319670(std::move(request));
}
