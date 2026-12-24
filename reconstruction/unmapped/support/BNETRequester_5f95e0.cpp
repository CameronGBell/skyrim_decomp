// Source exposure: mixed (community headers; the pinned image's RTTI, std::function tables and listing).
// Code origin: written from the pinned image listing and from the unit BNETRequester_5f92a0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BNETRequester::QueueCreationResponse; from BNETRequester::QueueModResponse (BNETRequester_5f92a0.cpp) of this project, no outside source.
// 0x5f95e0 BNETRequester::QueueCreationResponse
// CI hash: 0x5f95e0 ?QueueCreationResponse@BNETRequester@@QEAAXW4BNetResult@BSPlatform@@AEBURequest@1@AEBVBSUserContent@3@@Z
#include "BNETRequester_5f95e0.h"

// Queues the answer to a request for one creation, with the result and the details of the request.
void BNETRequester::QueueCreationResponse(BSPlatform::BNetResult a_result, const Request& a_request,
                                          const BSPlatform::BSUserContent& a_content)
{
    std::shared_ptr<CreationRequestResponse> response =
        std::make_shared<CreationRequestResponse>(a_request.unk00, a_request.name.c_str(), a_result, a_content);
    response->details = a_request.details;
    responses.Push(response);
}
