// Source exposure: mixed (community headers; the pinned image's RTTI, std::function tables and listing).
// Code origin: written from the pinned image listing and from the unit BNETRequester_5f92a0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BNETRequester::QueueCollectionResponse; from BNETRequester::QueueModResponse (BNETRequester_5f92a0.cpp) of this project, no outside source.
// 0x5f9920 BNETRequester::QueueCollectionResponse
// CI hash: 0x5f9920 ?QueueCollectionResponse@BNETRequester@@QEAAXW4BNetResult@BSPlatform@@AEBURequest@1@AEBVBSUserContentCollection@3@@Z
#include "BNETRequester_5f9920.h"

// Queues the answer to a request for one collection, with the result and the details of the request.
void BNETRequester::QueueCollectionResponse(BSPlatform::BNetResult a_result, const Request& a_request,
                                            const BSPlatform::BSUserContentCollection& a_content)
{
    std::shared_ptr<CollectionRequestResponse> response =
        std::make_shared<CollectionRequestResponse>(a_request.unk00, a_request.name.c_str(), a_result, a_content);
    response->details = a_request.details;
    responses.Push(response);
}
