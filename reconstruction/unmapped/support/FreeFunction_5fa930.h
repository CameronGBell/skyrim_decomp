// Source exposure: mixed (the pinned image listing and its type names; community headers through BNETRequester_5f8e60.h and BSTArrayReserve.h).
// Code origin: written from the pinned image listing, stamped as a twin of 0x5fa200 (unmapped/support/FreeFunction_5fa200); the shared types come from its header, the collection class from BSUserContent.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BNETRequester::CollectionListRequestResponse: OBSERVED; type names in the program's own type information
// values, a_index, a_count, a_value, Function5fa930, a_unk00, a_name, a_result, a_status, a_form, a_values: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x5fa200 (unmapped/support/FreeFunction_5fa200)
#pragma once

#include "BSUserContent.h"
#include "FreeFunction_5fa200.h"

// Copies one collection into each of a_count places from a_index on.
template <>
void CopiedList_5fa200<BSPlatform::BSUserContentCollection>::Construct(std::uint32_t a_index, std::uint32_t a_count, const BSPlatform::BSUserContentCollection& a_value);  // callee at 0x5fad40

template <>
CopiedList_5fa200<BSPlatform::BSUserContentCollection>::~CopiedList_5fa200();  // callee at 0x5fbfe0

// The response to a request for a list of collections.
struct BNETRequester::CollectionListRequestResponse : BNETRequester::RequestResponse
{
    CollectionListRequestResponse(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result, const CopiedList_5fa200<BSPlatform::BSUserContentCollection>& a_values)
        : RequestResponse(a_unk00, a_name, a_result), values(a_values)
    {}

    CopiedList_5fa200<BSPlatform::BSUserContentCollection> values;  // 38
};
static_assert(sizeof(BNETRequester::CollectionListRequestResponse) == 0x50, "CollectionListRequestResponse size");

// Answers the request made for a_form with a_status and the list of collections.
void Function5fa930(std::uint32_t a_status, Form32049c0* a_form, const CopiedList_5fa200<BSPlatform::BSUserContentCollection>& a_values);  // compared: 0x5fa930
