// Source exposure: mixed (the project's service and callback headers, the pinned image listing).
// Code origin: original request setup using the existing operation and callback types.
// SPDX-License-Identifier: CC0-1.0
// 0x12f0ba0 Submit_12f0ba0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "FreeFunction_12f0ba0.h"

// Apply the client setting before transferring the operation to the queue.
inline bnet::AsyncOperationProxy StartOperation_12f0ba0(GuardB_12f0880&& operation)
{
    auto* object = static_cast<UploadOperation_12f0ba0*>(operation.ptr00);
    if (Function12fc810()->Unk_0F()) {
        object->enabled = true;
    }
    return GetContext_12fc5f0()->client->Start(std::move(operation));
}

// Queue the upload and return its proxy, or send the callback a failure if the service is unavailable.
bnet::AsyncOperationProxy Submit_12f0ba0(const Upload12e9730& a_upload, const Callback12e9730& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest_12db100(kNotReady, a_callback.Clone());
    }

    auto request = BuildRequest_1342b60(a_upload.unk00, a_upload.size, a_upload.headers, a_callback, true, true);
    CallbackQueues queues = GetClientQueues();
    void* memory = gGlobalAllocFn(sizeof(UploadOperation_12f0ba0));
    return StartOperation_12f0ba0(GuardB_12f0880{
        Callee1343350(memory, std::move(request), a_upload.data, a_upload.unk18, queues), ConditionalCallAt12d7080 });
}
