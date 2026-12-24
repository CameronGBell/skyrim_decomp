// Source exposure: mixed (the pinned image listing; the image's RTTI; the sources BNETRequester_5f8e60.h names).
// Code origin: written from the pinned image listing, after BNETRequester_5f8e60, whose header holds the shared types.
// SPDX-License-Identifier: CC0-1.0
// 0x5f9000 BNETRequester::QueueEntitlementList
// CI hash: 0x5f9000 ?QueueEntitlementList@BNETRequester@@QEAAXIAEBURequest@1@AEBV?$BSTArray_5f8e60@VEntitlement_5fbbc0@@@@@Z
// Adapted bodies: BNETRequester::QueueEntitlementList; from BNETRequester::QueueStringList (BNETRequester_5f8e60.cpp) in this repository, no outside source.
#include "BNETRequester_5f9000.h"

// Builds the response to a request for a list of entitlements and puts it in the queue of waiting responses.
void BNETRequester::QueueEntitlementList(std::uint32_t a_result, const Request& a_request, const BSTArray_5f8e60<Entitlement_5fbbc0>& a_items)
{
    auto response = std::make_shared<EntitlementListRequestResponse>(a_request.unk00, a_request.name.c_str(), a_result, a_items);
    response->details = a_request.details;
    responses.Push(response);
}
