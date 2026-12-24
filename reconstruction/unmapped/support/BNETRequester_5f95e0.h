// Source exposure: mixed (community headers; the pinned image's RTTI, std::function tables and listing).
// Code origin: written from the pinned image listing and from the unit BNETRequester_5f92a0; BNETRequester comes from BNETRequester_5f8e60.h, the content class from BSUserContent.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BNETRequester::CreationRequestResponse: EXE_RTTI
// CreationRequestResponse::content: GUESS(low)
#pragma once

#include "BNETRequester_5f8e60.h"

// An answer that carries one creation.
struct BNETRequester::CreationRequestResponse : BNETRequester::RequestResponse
{
    CreationRequestResponse(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result, const BSPlatform::BSUserContent& a_content)
        : RequestResponse(a_unk00, a_name, a_result), content(a_content)
    {}

    BSPlatform::BSUserContent content;  // 038
};
static_assert(sizeof(BNETRequester::CreationRequestResponse) == 0x2E0, "CreationRequestResponse size");
// compared: 0x5f95e0 BNETRequester::QueueCreationResponse, declared in BNETRequester_5f8e60.h
