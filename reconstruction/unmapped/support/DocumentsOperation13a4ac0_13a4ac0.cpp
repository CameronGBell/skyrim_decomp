// Source exposure: mixed (type names in the pinned image; the pinned image listing; the included headers, labelled there).
// Code origin: written from the pinned image listing; the way the callback and the request job are made is that of the merged Login13b7260_13b7260.cpp; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x13a4ac0 DocumentsOperation13a4ac0::DocumentsOperation13a4ac0
// CI hash: 0x13a4ac0 ??0DocumentsOperation13a4ac0@@QEAA@IIAEBVPayload1319d50@@_NAEBVCallbackQueues@@$$QEAV?$UniquePtr@V?$Callback@V?$UniquePtr@V?$FixedVector@VDocument@Legal@bnet@@$04$00$00V?$StdAllocator@VDocument@Legal@bnet@@@impl@3@@impl@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@bnet@@@Z
// Adapted bodies: the constructor's last statement follows that of Login13b7260, 0x13b7260 (unmapped/support/Login13b7260_13b7260.cpp, this project, CC0-1.0).
#include "DocumentsOperation13a4ac0_13a4ac0.h"

#include <utility>

// Notes the operation's number in the callback, then sends the request for the documents and handles its reply.
DocumentsOperation13a4ac0::DocumentsOperation13a4ac0(std::uint32_t a_first, std::uint32_t a_second, const Payload1319d50& a_payload, bool a_unk164, const CallbackQueues& a_queues, bnet::UniquePtr<DocumentsCallback>&& a_callback) :
    queues(a_queues),
    callback(std::move(a_callback)),
    progress(0.0f),
    unk164(a_unk164),
    isStopped(false),
    pending(0)
{
    callback->params.requestId = GetId();
    Slot00(MakeRequestJob_13e55a0(
        MakeUnique<DocumentsRequest1424430>(&DeleteDocumentsRequest_13a41f0, a_first, a_second, a_payload,
            MakeUnique<DocumentsCallback>(&DeleteDocumentsCallback_12a8ea0,
                [this](DocumentsCallback::Base::Params a_reply) { HandleReply_13a59a0(std::move(a_reply)); }, &DestroyDocumentsHandler_13a5c10)),
        CallbackQueues(nullptr)));
}
