// Source exposure: mixed (community headers, sibling and symbol names through the included files; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12bdf10 Function12bdf10
// CI hash: 0x12bdf10 ?Function12bdf10@@YA_JPEAUService_12bdf10@@V?$function@$$A6AXXZ@std@@@Z
// Adapted bodies: none
// result, batch, i, clients, client, requestId: GUESS(low)
#include "FreeFunction_12bdf10.h"

// Starts the same request on every client as one batch, whose callback runs when they are done. Returns the number of the last request,
// or -1 when the service is not ready.
std::int64_t Function12bdf10(Service_12bdf10* a_self, Callback_12bdf10 a_callback)
{
    std::int64_t result = -1;
    if (a_self->state00 && a_self->state00->ready0A) {
        std::shared_ptr<Batch_12bdf10> batch = CreateBatch_12bdf10(a_callback);
        for (std::uint32_t i = 0; i < a_self->count18; ++i) {
            Client_12bdf10** const clients = a_self->clients08;
            Client_12bdf10* const  client = clients[i];
            const std::int64_t     requestId = Submit_132b1a0(client, [batch]() { batch->OnComplete(); });
            batch->AddRequest(requestId);
        }
        result = batch->context58;
    }
    return result;
}
