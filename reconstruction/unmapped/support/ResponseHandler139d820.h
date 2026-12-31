// Source exposure: mixed (class names from the executable's RTTI, only in the included headers; the pinned image listing and its strings; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it; declarations from the included WebRequest_1353b50.h, ResponseHandler135d910.h, FreeFunction_14261c0.h and JsonCallbackExtractors.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing, adapted from 0x135d910 (unmapped/support/ResponseHandler135d910.cpp).
// Adapted bodies: ResponseHandler139d820::ReadResponse, from 0x135d910 (ResponseHandler135d910::ReadResponse).
// ResponseHandler139d820: GUESS(low) STANDIN; the tables of these requests carry no RTTI, and the class names in the logged texts are not used because requests share texts
// Balance139d820, DeleteBalance_139cf20, ParseBalance_14073a0, kMissingResponse_1b01110: GUESS(low) STANDIN
// currencyID, currencyExternalID, balance, totalSpent: GUESS(low); the members are named after the JSON members that the parser reads into them
// Function13406c0: GUESS(low) STANDIN; the name of unmapped/support/ReplyRequest.h
// a_balance, a_node, a_error, a_message, a_httpStatus, a_platformCode, a_unk: GUESS(low)
// FixedString, ReadResponse, PageRequest, CopyStatus, FailWith, SetResponseText, SetPage, response, error, page, bnet::HttpResponse, ServiceResponse, DeleteServiceResponse_1309e30, kPlatformResponse_1af2d60, kNodeNotFound_1af2d78, kMissingMember, Function13e0e90, HttpResponse_GetData, bnet::UniquePtr: from bssystem/WebRequest_1353b50.h, unmapped/support/ResponseHandler135d910.h, unmapped/support/ServiceResponse.h, unmapped/support/Obj13e0e90.h, unmapped/support/FreeFunction_13e05f0.h, unmapped/support/UniquePtr.h, labelled there
// Text1331110, text, JsonLookup_13e6bd0, LogConsoleEn_128c380, LogFilter_128c360, LogSinkEn_128c1a0, LogVerbosity_128c340, LogConsole_12d7c70, LogSink_12d7cb0, gLogChannel_20d5040: GUESS(low) STANDIN; declared in the included headers
// gGlobalAllocFn: GUESS(low); declared in the included FreeFunction_14261c0.h
// a_http, serviceError, node, message: GUESS(low)
// parseError: GUESS(low) STANDIN; a placeholder name
#pragma once

#include <cstdint>

#include "../../bssystem/WebRequest_1353b50.h"
#include "ResponseHandler135d910.h"

// One balance, as the reply holds it.
class Balance139d820
{
public:
    std::uint64_t     currencyID;          // 00
    FixedString<0x50> currencyExternalID;  // 08
    std::uint64_t     balance = 0;         // 78
    std::uint64_t     totalSpent = 0;      // 80
};
static_assert(sizeof(Balance139d820) == 0x88, "Balance139d820 size");

// Destroys the text and frees the balance. A merged header declares the same function for a stand-in class of its own,
// which this balance is not.
void DeleteBalance_139cf20(Balance139d820* a_balance);

// Reads the balance at a_node into a_balance. a_error is 0 afterwards, or tells what went wrong, with the text in a_message.
void ParseBalance_14073a0(void* a_node, Balance139d820* a_balance, std::uint64_t* a_error, Text1331110* a_message);

// Turns an HTTP status and a platform code into the error that the response reports. Declared as in ReplyRequest.h,
// which cannot be included beside wrappers/JsonCallbackExtractors.h: both declare JsonFormatErr_13a06d0 with C linkage
// and other parameter types.
std::uint64_t Function13406c0(std::int32_t a_httpStatus, std::int32_t a_platformCode, std::uint64_t a_unk);

// guess: asks the service for one balance.
class ResponseHandler139d820 : public PageRequest<Balance139d820>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x139d820
};

extern const char kMissingResponse_1b01110[];  // what is logged when the result is missing
