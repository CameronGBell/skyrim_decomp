// Source exposure: mixed (class names from the executable's RTTI, only in the included headers; the pinned image listing and its strings; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it; declarations from the included WebRequest_1353b50.h, ResponseHandler139d820.h, FreeFunction_14261c0.h and JsonCallbackExtractors.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing, adapted from 0x135d910 (unmapped/support/ResponseHandler135d910.cpp).
// Adapted bodies: ResponseHandler13a2f20::ReadResponse, from 0x135d910 (ResponseHandler135d910::ReadResponse).
// ResponseHandler13a2f20: GUESS(low) STANDIN; the tables of these requests carry no RTTI, and the class names in the logged texts are not used because requests share texts
// TransactionResult13a2f20, DeleteTransactionResult_13a25b0, ParseTransactionResult_14076c0, kMissingResponse_1b02010: GUESS(low) STANDIN
// transactionID, currencyID, currencyExternalID, balance, totalSpent: GUESS(low); the members are named after the JSON members that the parser reads into them
// a_result, a_node, a_error, a_message: GUESS(low)
// Function13406c0: GUESS(low) STANDIN; declared in the included ResponseHandler139d820.h
// FixedString, ReadResponse, PageRequest, CopyStatus, FailWith, SetResponseText, SetPage, response, error, page, bnet::HttpResponse, ServiceResponse, DeleteServiceResponse_1309e30, kPlatformResponse_1af2d60, kNodeNotFound_1af2d78, kMissingMember, Function13e0e90, HttpResponse_GetData, bnet::UniquePtr: from bssystem/WebRequest_1353b50.h, unmapped/support/ResponseHandler135d910.h, unmapped/support/ServiceResponse.h, unmapped/support/Obj13e0e90.h, unmapped/support/FreeFunction_13e05f0.h, unmapped/support/UniquePtr.h, labelled there
// Text1331110, text, JsonLookup_13e6bd0, LogConsoleEn_128c380, LogFilter_128c360, LogSinkEn_128c1a0, LogVerbosity_128c340, LogConsole_12d7c70, LogSink_12d7cb0, gLogChannel_20d5040: GUESS(low) STANDIN; declared in the included headers
// gGlobalAllocFn: GUESS(low); declared in the included FreeFunction_14261c0.h
// a_http, serviceError, node, message: GUESS(low)
// parseError: GUESS(low) STANDIN; a placeholder name
#pragma once

#include <cstdint>

#include "../../bssystem/WebRequest_1353b50.h"
#include "ResponseHandler139d820.h"

// guess: what a transaction led to, as the reply holds it.
class TransactionResult13a2f20
{
public:
    FixedString<0x28> transactionID;       // 00
    std::uint64_t     currencyID;          // 48
    FixedString<0x50> currencyExternalID;  // 50
    std::uint64_t     balance = 0;         // C0
    std::uint64_t     totalSpent = 0;      // C8
};
static_assert(sizeof(TransactionResult13a2f20) == 0xD0, "TransactionResult13a2f20 size");

// Destroys the texts and frees the result. A merged header declares the same function with another parameter type.
void DeleteTransactionResult_13a25b0(TransactionResult13a2f20* a_result);

// Reads the result at a_node into a_result. a_error is 0 afterwards, or tells what went wrong, with the text in a_message.
void ParseTransactionResult_14076c0(void* a_node, TransactionResult13a2f20* a_result, std::uint64_t* a_error, Text1331110* a_message);

// guess: asks the service for a transaction and reads what it led to.
class ResponseHandler13a2f20 : public PageRequest<TransactionResult13a2f20>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x13a2f20
};

extern const char kMissingResponse_1b02010[];  // what is logged when the result is missing
