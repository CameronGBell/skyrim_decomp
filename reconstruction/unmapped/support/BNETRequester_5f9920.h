// Source exposure: mixed (community headers; the pinned image's RTTI, std::function tables and listing).
// Code origin: written from the pinned image listing and from the unit BNETRequester_5f92a0; BNETRequester comes from BNETRequester_5f8e60.h, the content class from BSUserContent.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BNETRequester::CollectionRequestResponse: EXE_RTTI
// CollectionRequestResponse::content: GUESS(low)
#pragma once

#include "BNETRequester_5f8e60.h"

// An answer that carries one collection.
struct BNETRequester::CollectionRequestResponse : BNETRequester::RequestResponse
{
    CollectionRequestResponse(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result, const BSPlatform::BSUserContentCollection& a_content)
        : RequestResponse(a_unk00, a_name, a_result), content(a_content)
    {}

    BSPlatform::BSUserContentCollection content;  // 038
};
static_assert(sizeof(BNETRequester::CollectionRequestResponse) == 0x1D0, "CollectionRequestResponse size");
// compared: 0x5f9920 BNETRequester::QueueCollectionResponse, declared in BNETRequester_5f8e60.h
