// Source exposure: mixed (the project's service and callback headers, the pinned image listing).
// Code origin: original request setup using the existing operation and callback types.
// SPDX-License-Identifier: CC0-1.0
// 0x12ef760 SendRequest_12e0d30
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "FreeFunction_12ef760.h"

// Apply the client setting before transferring the operation to the queue.
inline Proxy_12e0d30 StartOperation_12ef760(ScopedValB_12ef440&& operation)
{
    auto* object = static_cast<DownloadOperation_12ef760*>(operation.data);
    if (Function12fc810()->Unk_0F()) {
        object->enabled = true;
    }
    return GetContext_12fc5f0()->client->Start(std::move(operation));
}

// Queue the download and return its proxy, or send the callback a failure if the service is unavailable.
Proxy_12e0d30 SendRequest_12e0d30(const Params_12e0d30& a_params, const Callback_12e0d30& a_callback)
{
    if (!IsReady_12e0d30()) {
        return FailRequest_12e0d30(kNotReady_12e0d30, a_callback.Clone());
    }

    auto request = BuildRequest_13748a0(a_params.session, a_params.payload, a_callback);
    const auto& option = a_params.unk08 ? a_params.unk08 : kDefaultOption_12ef760;
    CallbackQueues queues = GetClientQueues();
    void* memory = gGlobalAllocFn(sizeof(DownloadOperation_12ef760));
    return StartOperation_12ef760(ScopedValB_12ef440{
        Callee1374ea0(memory, std::move(request), a_params.target, a_params.content, option, queues), ConditionalCallAt12eded0 });
}
