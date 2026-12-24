// Source exposure: mixed (community headers; the pinned image's RTTI, std::function tables and listing).
// Code origin: written from the pinned image listing and from the unit BNETRequester_5f92a0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BNETRequester::QueueBundlePreviewResponse; from BNETRequester::QueueModResponse (BNETRequester_5f92a0.cpp) of this project, no outside source.
// 0x5f9d00 BNETRequester::QueueBundlePreviewResponse
// CI hash: 0x5f9d00 ?QueueBundlePreviewResponse@BNETRequester@@QEAAXW4BNetResult@BSPlatform@@AEBURequest@1@AEBVBundlePreviewInfo@Vccs@3@@Z
#include "BNETRequester_5f9d00.h"

// Queues the answer to a request for one bundle preview, with the result and the details of the request.
void BNETRequester::QueueBundlePreviewResponse(BSPlatform::BNetResult a_result, const Request& a_request,
                                               const BSPlatform::Vccs::BundlePreviewInfo& a_content)
{
    std::shared_ptr<BundlePreviewRequestResponse> response =
        std::make_shared<BundlePreviewRequestResponse>(a_request.unk00, a_request.name.c_str(), a_result, a_content);
    response->details = a_request.details;
    responses.Push(response);
}
