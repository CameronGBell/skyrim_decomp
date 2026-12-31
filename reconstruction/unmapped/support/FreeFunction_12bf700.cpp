// Source exposure: mixed (the executable's run-time type information; community headers through the included files; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12bf700 Function12bf700
// CI hash: 0x12bf700 ?Function12bf700@@YA_JPEAUService_12bf700@@PEBUQuery_12bf700@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@Z@std@@@Z
// Adapted bodies: none
#include "FreeFunction_12bf700.h"

// Starts a batched user-content query on the first available client and returns the batch context ID, or -1 if unavailable.
std::int64_t Function12bf700(Service_12bf700* a_self, const Query_12bf700* a_query, Callback_12bf700 a_callback)
{
    std::int64_t result = -1;
    if (a_self->state00 && a_self->state00->ready0A && a_self->count18 > 0u) {
        if (Client_12bf700* const client = a_self->clients08[0]) {
            std::shared_ptr<Batch_12bf700> batch = CreateBatch_12bf700(a_query, a_callback);
            const std::int64_t requestId = client->Query(
                a_query,
                [batch](BSPlatform::BNetResult a_result, std::uint64_t a_requestId,
                    const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>& a_items) {
                    batch->OnResult(a_result, a_requestId, a_items);
                });
            batch->AddRequest(requestId);
            result = batch->context58;
        }
    }
    return result;
}
