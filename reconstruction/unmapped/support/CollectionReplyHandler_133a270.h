// Source exposure: mixed (type names in the pinned image; the pinned image listing; declarations of the included headers).
// Code origin: partly adapted from the merged unmapped/support/FreeFunction_12caf20.h, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::CallbackParams, bnet_std::detail::FunctionImpl, CallableBase, ICopyableCallable, BSPlatform::BSAsyncRequest, BSPlatform::BNetResult: EXE_RTTI; declared in the included headers
// CollectionParams_12caf20, CollectionReply_12caf20, CollectionRequest_12caf20, ReplyCollection_12caf20, CollectionItem_12caf20, CollectionFunction_12caf20, NoteReply_12caf20, RemoveRequest_12caf20, Function12b2b60, Function12b4840: GUESS(low); from the included header
// CollectionReplyHandler_133a270, CollectionCallable_133a270, a_reply, error, requestId, received, found, request, collection: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_12caf20.h"

// Hands a collection to the request that asked for it, and ends that request. The handler of FreeFunction_12caf20.h does the same, but
// looks the error up later and builds the collection only for a request with a callback.
struct CollectionReplyHandler_133a270
{
    void operator()(CollectionReply_12caf20 a_reply) const
    {
        const auto                          error = static_cast<BSPlatform::BNetResult>(Function12b4840(reinterpret_cast<const void*>(a_reply.result)));
        const std::uint64_t                 requestId = a_reply.requestId;
        const CollectionItem_12caf20* const received = a_reply.response.object;

        NoteReply_12caf20(requestId, reinterpret_cast<const void*>(a_reply.result), &a_reply.info);
        if (void* const found = Function12b2b60(requestId)) {
            if (auto* const request = dynamic_cast<CollectionRequest_12caf20*>(static_cast<BSPlatform::BSAsyncRequestBase*>(found))) {
                ReplyCollection_12caf20 collection;
                if (received && error == BSPlatform::kNone) {
                    collection.SetFrom(received);
                }
                if (request->callback) {
                    request->callback(error, requestId, collection);
                }
            }
            RemoveRequest_12caf20(requestId);
        }
    }
};

using CollectionCallable_133a270 = typename CollectionFunction_12caf20::template CallableBase<typename CollectionFunction_12caf20::ICopyableCallable, CollectionReplyHandler_133a270>;

extern template void CollectionCallable_133a270::Invoke(CollectionParams_12caf20&&);  // compared: 0x133a270
