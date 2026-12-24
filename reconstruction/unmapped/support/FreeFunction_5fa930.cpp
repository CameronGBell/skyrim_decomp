// Source exposure: mixed (the pinned image listing and its type names; community headers through BNETRequester_5f8e60.h and BSTArrayReserve.h).
// Code origin: written from the pinned image listing, stamped as a twin of 0x5fa200 (unmapped/support/FreeFunction_5fa200); the shared types come from its header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5fa930 Function5fa930
// CI hash: 0x5fa930 ?Function5fa930@@YAXIPEAVForm32049c0@@AEBV?$CopiedList_5fa200@VBSUserContentCollection@BSPlatform@@@@@Z
// Adapted bodies: Function5fa930 and QueueResponse; from Function5fa200 and QueueResponse (FreeFunction_5fa200.cpp) of this project, no outside source.
#include "FreeFunction_5fa930.h"

namespace {
// Builds the answer to a_request and queues it for its receiver.
inline void QueueResponse(BNETRequester& a_manager, std::uint32_t a_status, const BNETRequester::Request& a_request, const CopiedList_5fa200<BSPlatform::BSUserContentCollection>& a_values)
{
    const std::shared_ptr<BNETRequester::CollectionListRequestResponse> response = std::make_shared<BNETRequester::CollectionListRequestResponse>(a_request.unk00, a_request.name.c_str(), a_status, a_values);
    response->details = a_request.details;
    a_manager.responses.Push(response);
}
}

// Takes the request made for a_form off the waiting list and queues its answer; does nothing when there is no such request.
void Function5fa930(std::uint32_t a_status, Form32049c0* a_form, const CopiedList_5fa200<BSPlatform::BSUserContentCollection>& a_values)
{
    BNETRequester::Request request;
    if (BNETRequester::instance_32049c0->pending.Take_5f7950(a_form, request)) {
        QueueResponse(*BNETRequester::instance_32049c0, a_status, request, a_values);
    }
}
