// Source exposure: mixed (type names in the pinned image; the pinned image listing; unmapped/support/DocumentsOperation13a4ac0_13a4ac0.h, unmapped/support/Counted33513f0.h and unmapped/support/InstanceCounted.h, labelled there).
// Code origin: adapted from the merged constructor of DocumentsOperation13a4ac0 at 0x13a4ac0 (unmapped/support/DocumentsOperation13a4ac0_13a4ac0.cpp); what differs is read from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13a47b0 DocumentsOperation13a4ac0::DocumentsOperation13a4ac0
// CI hash: 0x13a47b0 ??0DocumentsOperation13a4ac0@@QEAA@V?$shared_ptr@UReferent13190e0@@@std@@AEBU?$InlineText14242a0@$0CA@@@_NAEBVCallbackQueues@@$$QEAV?$UniquePtr@V?$Callback@V?$UniquePtr@V?$FixedVector@VDocument@Legal@bnet@@$04$00$00V?$StdAllocator@VDocument@Legal@bnet@@@impl@3@@impl@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@bnet@@@Z
// Adapted bodies: the constructor, from that of DocumentsOperation13a4ac0 at 0x13a4ac0 (unmapped/support/DocumentsOperation13a4ac0_13a4ac0.cpp, this project, CC0-1.0).
#include "DocumentsOperation13a4ac0_13a47b0.h"

#include <utility>

// Makes a source from a_ref, sends the request for it and handles the reply as the other constructor does.
DocumentsOperation13a4ac0::DocumentsOperation13a4ac0(std::shared_ptr<Referent13190e0> a_ref, const InlineText14242a0<0x20>& a_second, bool a_unk164, const CallbackQueues& a_queues, bnet::UniquePtr<DocumentsCallback>&& a_callback) :
    queues(a_queues),
    callback(std::move(a_callback)),
    progress(0.0f),
    unk164(a_unk164),
    isStopped(false),
    pending(0)
{
    callback->params.requestId = GetId();
    Slot00(MakeRequestJob_13e55a0(
        MakeUnique<DocumentsRequest14242a0>(&DeleteDocumentsRequest_13a41f0, Source14242a0(a_ref), a_second,
            MakeUnique<DocumentsCallback>(&DeleteDocumentsCallback_12a8ea0,
                [this](DocumentsCallback::Base::Params a_reply) { HandleReply_13a59a0(std::move(a_reply)); }, &DestroyDocumentsHandler_13a5c00)),
        CallbackQueues(nullptr)));
}
