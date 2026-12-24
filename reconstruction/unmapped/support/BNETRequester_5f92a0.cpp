// Source exposure: mixed (community headers; the pinned image's RTTI, std::function tables and listing).
// Code origin: written from the pinned image listing; the shared types come from BNETRequester_5f8e60.h and BSUserContent.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x5f92a0 BNETRequester::QueueModResponse
// CI hash: 0x5f92a0 ?QueueModResponse@BNETRequester@@QEAAXW4BNetResult@BSPlatform@@AEBURequest@1@AEBVBSUserContent@3@@Z
#include "BNETRequester_5f92a0.h"

// Queues the answer to a request for one mod, with the result and the details of the request.
void BNETRequester::QueueModResponse(BSPlatform::BNetResult a_result, const Request& a_request,
                                     const BSPlatform::BSUserContent& a_content)
{
    std::shared_ptr<ModRequestResponse> response =
        std::make_shared<ModRequestResponse>(a_request.unk00, a_request.name.c_str(), a_result, a_content);
    response->details = a_request.details;
    responses.Push(response);
}
