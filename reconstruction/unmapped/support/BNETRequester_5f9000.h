// Source exposure: mixed (the pinned image listing; the image's RTTI; the sources BNETRequester_5f8e60.h names).
// Code origin: written from the pinned image listing, after BNETRequester_5f8e60, whose header holds the shared types.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BNETRequester::QueueEntitlementList; from BNETRequester::QueueStringList (BNETRequester_5f8e60.cpp) in this repository, no outside source.
// BNETRequester::EntitlementListRequestResponse: EXE_RTTI
// BNETRequester::EntitlementListRequestResponse::items: GUESS(low)
// BNETRequester::QueueEntitlementList, Entitlement_5fbbc0: GUESS(low); declared in the included header
#pragma once

#include "BNETRequester_5f8e60.h"

// The response to a request for a list of entitlements.
struct BNETRequester::EntitlementListRequestResponse : BNETRequester::RequestResponse
{
    EntitlementListRequestResponse(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result, const BSTArray_5f8e60<Entitlement_5fbbc0>& a_items)
        : RequestResponse(a_unk00, a_name, a_result), items(a_items)
    {}

    BSTArray_5f8e60<Entitlement_5fbbc0> items;  // 38
};
static_assert(sizeof(BNETRequester::EntitlementListRequestResponse) == 0x50, "EntitlementListRequestResponse size");
