// Source exposure: mixed (the pinned image listing; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ContentResponse_5fb510, ResponseContent5fb510, content, amount: GUESS(low)
// BNETRequester, RequestResponse: from BNETRequester_5f8e60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "BNETRequester_5f8e60.h"

struct ResponseContent5fb510;

// The response to a request about one piece of content.
struct ContentResponse_5fb510 : public BNETRequester::RequestResponse
{
    ContentResponse_5fb510(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result, std::shared_ptr<ResponseContent5fb510> a_content, std::uint64_t a_amount) :
        RequestResponse(a_unk00, a_name, a_result),
        content(a_content),
        amount(a_amount)
    {
    }

    std::shared_ptr<ResponseContent5fb510> content;  // 38
    std::uint64_t                          amount;   // 48
};
static_assert(sizeof(ContentResponse_5fb510) == 0x50, "ContentResponse_5fb510 size");
