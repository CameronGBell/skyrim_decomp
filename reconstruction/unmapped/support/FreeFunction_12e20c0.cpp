// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped as a twin of 0x12e1aa0 (unmapped/support/FreeFunction_12e1aa0), whose header it includes; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0).
// Adapted bodies: Function12e1aa0 (unmapped/support/FreeFunction_12e1aa0.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x12e20c0 Function12e20c0
// CI hash: 0x12e20c0 ?Function12e20c0@@YA?AVAsyncOperationProxy@bnet@@AEBUParams12e20c0@@AEBV?$Callback@V?$UniquePtr@VGetContentIdFromLegacyIdResponse@Mods@bnet@@@bnet@@VHttpResponseInfo@2@@2@@Z
#include "FreeFunction_12e20c0.h"

// Sends a request and returns the proxy for it. When the service is not ready, the callback gets an error instead.
bnet::AsyncOperationProxy Function12e20c0(const Params12e20c0& a_params, const Callback12e20c0& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest(kNotReady, a_callback.Clone());
    }
    bnet::UniquePtr<Callback12e20c0> callback = a_callback.Clone();
    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<Request12e20c0>(a_params, std::move(callback), &DeleteRequest_12d71c0));
}
