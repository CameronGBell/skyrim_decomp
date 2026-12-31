// Source exposure: mixed (type names in the pinned image; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12ec3d0 Function12ec3d0
// Adapted bodies: none
#include "FreeFunction_12ec3d0.h"

// Assembles buffered chunks for a completed async request, invokes its callback, removes the request, and frees the context.
void Function12ec3d0(std::uint64_t a_requestId, BSPlatform::BNetResult a_result, BufferContext_12ec3d0* a_context)
{
    if (auto* request = FindRequest_12ec3d0(a_requestId)) {
        auto* asyncRequest = dynamic_cast<BSPlatform::BSAsyncRequest<Callback_12ec3d0>*>(request);
        if (asyncRequest && asyncRequest->callback) {
            auto buffer = a_context->AssembleBuffer();
            asyncRequest->callback(a_result, a_requestId, buffer, a_context->TotalSize());
        }
        RemoveRequest_12ec3d0(a_requestId);
    }
    if (a_context) {
        delete a_context;
    }
}
