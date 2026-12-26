// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1319c00 Function1319c00
// Adapted bodies: none
#include "FreeFunction_1319c00.h"

// Starts an asynchronous service request if the service is ready, or returns a failed proxy otherwise.
Proxy_1319c00 Function1319c00(
    std::uint32_t a_arg1,
    std::uint32_t a_arg2,
    const void* a_arg3,
    bool a_flag,
    const Callback_1319c00& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_1319700(0x1000000000006ull, a_callback.Clone());
    }

    UniquePtr_1319c00<Request_1319c00> request = MakeRequest_1319c00(
        a_arg1,
        a_arg2,
        a_arg3,
        a_flag,
        a_callback.Clone());
    return GetContext_12fc5f0()->client->Start_1319670(std::move(request));
}
