// Source exposure: mixed (this project's units for 0x12caf20 and 0x12ca820; community declarations from CommonLibSSE-NG through the unit of 0x12caf20; the executable's run-time type information; the pinned image listing; unmapped/support/FreeFunction_12caf20.h and unmapped/support/CallableBase_12caa60.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: partly adapted from the handler of 0x12caf20 (unmapped/support/FreeFunction_12caf20.h), which is MIT because of its CommonLibSSE-NG declarations; this unit carries the same licence line; checked against the pinned image listing.
// Adapted bodies: CallableBase::Invoke, the template of the merged unmapped/support/Callback.h, instantiated here; ResultHandler_12ca950::operator(), partly, from the handler of 0x12caf20 (unmapped/support/FreeFunction_12caf20.h).
// ResultHandler_12ca950: GUESS(low) STANDIN; in the image a lambda, whose type has a number and no name
// ResultRequest_12ca950, ResultCallable_12ca950, a_params, request, requestId, result, error, found: GUESS(low)
// BSPlatform, BNetResult, BSAsyncRequest, BSAsyncRequestBase, VoidParams, VoidFunction, NoteReply_12caf20, RemoveRequest_12caf20, Function12b2b60, Function12b4840, bnet, bnet_std, detail, CallableBase, ICopyableCallable, Invoke, callback: from the included headers, labelled there
#pragma once

#include <cstdint>
#include <functional>

#include "FreeFunction_12caf20.h"
#include "CallableBase_12caa60.h"

using ResultRequest_12ca950 = BSPlatform::BSAsyncRequest<std::function<void(BSPlatform::BNetResult, std::uint64_t)>>;

// Hands the outcome of a reply without content to the request that asked for it, and ends that request.
struct ResultHandler_12ca950
{
    // Passes the outcome on to the callback of the request that is waiting for it.
    void operator()(bnet::VoidParams a_params) const
    {
        const std::uint64_t requestId = a_params.requestId;
        const void*         result = reinterpret_cast<const void*>(a_params.result);

        NoteReply_12caf20(requestId, result, &a_params.info);
        if (void* found = Function12b2b60(requestId)) {
            if (auto* request = dynamic_cast<ResultRequest_12ca950*>(static_cast<BSPlatform::BSAsyncRequestBase*>(found))) {
                const auto error = static_cast<BSPlatform::BNetResult>(Function12b4840(result));
                if (request->callback) {
                    request->callback(error, requestId);
                }
            }
            RemoveRequest_12caf20(requestId);
        }
    }
};

using ResultCallable_12ca950 = typename bnet::VoidFunction::template CallableBase<typename bnet::VoidFunction::ICopyableCallable, ResultHandler_12ca950>;
