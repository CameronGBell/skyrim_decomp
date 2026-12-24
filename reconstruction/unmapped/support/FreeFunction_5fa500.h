// Source exposure: mixed (the pinned image listing and its type names; community headers through BNETRequester_5f8e60.h and BSTArrayReserve.h).
// Code origin: reconstruction written from the pinned image listing, stamped as a twin of 0x5fa200 (unmapped/support/FreeFunction_5fa200); the shared types come from its header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BNETRequester::LegalDocumentListRequestResponse, BSPlatform::BSLegalDocument: OBSERVED; type names in the program's own type information
// values, a_place, a_value, Function5fa500, a_unk00, a_name, a_result, a_status, a_form, a_values: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x5fa200 (unmapped/support/FreeFunction_5fa200)
#pragma once

#include "BSLegalDocument_125c280.h"
#include "FreeFunction_5fa200.h"

// The merged class declares no copy constructor.
template <>
void CopyElement_5fa200(BSPlatform::BSLegalDocument* a_place, const BSPlatform::BSLegalDocument& a_value);  // callee at 0x125c3c0

template <>
CopiedList_5fa200<BSPlatform::BSLegalDocument>::~CopiedList_5fa200();  // callee at 0x575690

// The response to a request for a list of legal documents.
struct BNETRequester::LegalDocumentListRequestResponse : BNETRequester::RequestResponse
{
    LegalDocumentListRequestResponse(std::uint32_t a_unk00, const char* a_name, std::uint32_t a_result, const CopiedList_5fa200<BSPlatform::BSLegalDocument>& a_values)
        : RequestResponse(a_unk00, a_name, a_result), values(a_values)
    {}

    CopiedList_5fa200<BSPlatform::BSLegalDocument> values;  // 38
};
static_assert(sizeof(BNETRequester::LegalDocumentListRequestResponse) == 0x50, "LegalDocumentListRequestResponse size");

// Answers the request made for a_form with a_status and the list of legal documents.
void Function5fa500(std::uint32_t a_status, Form32049c0* a_form, const CopiedList_5fa200<BSPlatform::BSLegalDocument>& a_values);  // compared: 0x5fa500
