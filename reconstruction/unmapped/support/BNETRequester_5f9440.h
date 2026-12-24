// Source exposure: mixed (the pinned image listing; the image's RTTI; the sources BNETRequester_5f8e60.h names).
// Code origin: written from the pinned image listing, after BNETRequester_5f8e60, whose header holds the shared types.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BNETRequester::QueueModList; from BNETRequester::QueueStringList (BNETRequester_5f8e60.cpp) in this repository, no outside source.
// BNETRequester::ModListRequestResponse: EXE_RTTI
// BNETRequester::ModListRequestResponse::items: GUESS(low)
// BNETRequester::QueueModList, Content_5fbd30: GUESS(low); declared in the included header
#pragma once

#include "BNETRequester_5f8e60.h"

// The response to a request for a list of mods.
struct BNETRequester::ModListRequestResponse : BNETRequester::RequestResponse
{
    ModListRequestResponse(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result, const BSTArray_5f8e60<Content_5fbd30>& a_items)
        : RequestResponse(a_unk00, a_name, a_result), items(a_items)
    {}

    BSTArray_5f8e60<Content_5fbd30> items;  // 38
};
static_assert(sizeof(BNETRequester::ModListRequestResponse) == 0x50, "ModListRequestResponse size");
