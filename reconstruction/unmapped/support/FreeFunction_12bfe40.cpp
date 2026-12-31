// Source exposure: mixed (community headers, sibling and symbol names through the included files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the pattern follows the merged unmapped/support/FreeFunction_12bdf10, which starts another kind of request on every client.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12bfa00 ContentService_12bfe40::RequestAll12bfa00
// 0x12bfe40 ContentService_12bfe40::RequestAll12bfe40
// Adapted bodies: both functions, after Function12bdf10 in the merged unmapped/support/FreeFunction_12bdf10.cpp (project)
// result, batch, i, list, client, requestId, a_status, a_id, a_content: GUESS(low)
#include "FreeFunction_12bfe40.h"

// Starts one request for the content on every client, as one batch, whose callback runs when they are done. Returns the
// number of the last request, or -1 when the service is not ready.
std::int64_t ContentService_12bfe40::RequestAll12bfa00(UserContentKey_12bfe40 a_key, ContentCallback_12bfe40 a_callback, bool a_flag)
{
    std::int64_t result = -1;
    if (state && state->ready0A) {
        std::shared_ptr<ContentBatch_12bfe40> batch = CreateContentBatch_12c2230(a_callback);
        for (std::uint32_t i = 0; i < clientCount; ++i) {
            ContentClient_12bfe40** const list = clients;
            ContentClient_12bfe40* const  client = list[i];
            const std::int64_t            requestId = client->RequestContent09(
                a_key,
                [batch](std::uint32_t a_status, std::uint64_t a_id, const UserContent12c2190& a_content) { batch->OnContent(a_status, a_id, a_content); },
                a_flag);
            batch->AddRequest(requestId);
        }
        result = batch->token;
    }
    return result;
}

// The same through the other request of the clients. Returns the
// number of the last request, or -1 when the service is not ready.
std::int64_t ContentService_12bfe40::RequestAll12bfe40(UserContentKey_12bfe40 a_key, ContentCallback_12bfe40 a_callback, bool a_flag)
{
    std::int64_t result = -1;
    if (state && state->ready0A) {
        std::shared_ptr<ContentBatch_12bfe40> batch = CreateContentBatch_12c2230(a_callback);
        for (std::uint32_t i = 0; i < clientCount; ++i) {
            ContentClient_12bfe40** const list = clients;
            ContentClient_12bfe40* const  client = list[i];
            const std::int64_t            requestId = client->RequestContent0A(
                a_key,
                [batch](std::uint32_t a_status, std::uint64_t a_id, const UserContent12c2190& a_content) { batch->OnContent(a_status, a_id, a_content); },
                a_flag);
            batch->AddRequest(requestId);
        }
        result = batch->token;
    }
    return result;
}
