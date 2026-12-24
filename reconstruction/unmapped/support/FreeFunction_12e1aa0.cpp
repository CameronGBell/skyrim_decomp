// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the hand-over of a failed request is adapted from the merged unit unmapped/support/Obj12da3f0 (0x12da3f0).
// Adapted bodies: ~UniquePtr, the moves of UniquePtr and FailRequest, as stated in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x12e1aa0 Function12e1aa0
// CI hash: 0x12e1aa0 ?Function12e1aa0@@YA?AVAsyncOperationProxy@bnet@@AEBUParams12e1aa0@@AEBV?$Callback@V?$UniquePtr@VResponse12e1aa0@@@bnet@@VHttpResponseInfo@2@@2@@Z
#include "FreeFunction_12e1aa0.h"

// Sends a request and returns the proxy for it. When the service is not ready, the callback gets an error instead.
bnet::AsyncOperationProxy Function12e1aa0(const Params12e1aa0& a_params, const Callback12e1aa0& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest(kNotReady, a_callback.Clone());
    }
    bnet::UniquePtr<Callback12e1aa0> callback = a_callback.Clone();
    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<Request12e1aa0>(a_params, std::move(callback), &DeleteRequest_12d7140));
}
