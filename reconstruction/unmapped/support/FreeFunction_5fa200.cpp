// Source exposure: mixed (the pinned image listing and its type names; community headers through BNETRequester_5f8e60.h and BSTArrayReserve.h).
// Code origin: original reconstruction written from the pinned image listing; the lookup shape follows the merged unit unmapped/support/Obj5fa360.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5fa200 Function5fa200
// CI hash: 0x5fa200 ?Function5fa200@@YAXIPEAVForm32049c0@@AEBV?$CopiedList_5fa200@I@@@Z
// Adapted bodies: none.
#include "FreeFunction_5fa200.h"

namespace {
// Builds the answer to a_request and queues it for its receiver.
inline void QueueResponse(BNETRequester& a_manager, std::uint32_t a_status, const BNETRequester::Request& a_request, const CopiedList_5fa200<std::uint32_t>& a_values)
{
    const std::shared_ptr<BNETRequester::UInt32ListRequestResponse> response = std::make_shared<BNETRequester::UInt32ListRequestResponse>(a_request.unk00, a_request.name.c_str(), a_status, a_values);
    response->details = a_request.details;
    a_manager.responses.Push(response);
}
}

// Takes the request made for a_form off the waiting list and queues its answer; does nothing when there is no such request.
void Function5fa200(std::uint32_t a_status, Form32049c0* a_form, const CopiedList_5fa200<std::uint32_t>& a_values)
{
    BNETRequester::Request request;
    if (BNETRequester::instance_32049c0->pending.Take_5f7950(a_form, request)) {
        QueueResponse(*BNETRequester::instance_32049c0, a_status, request, a_values);
    }
}
