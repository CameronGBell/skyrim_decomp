// Source exposure: mixed (class names from the executable's RTTI, only in the included headers; the pinned image listing and its strings; the included headers took function boundaries and the name of HttpResponse::GetData from CrashLogger's PDB, no name declared here comes from it; declarations from the included ResponseHandler13a2f20.h, FreeFunction_14261c0.h and JsonCallbackExtractors.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction written from the pinned image listing, adapted from 0x135d910 (unmapped/support/ResponseHandler135d910.cpp).
// Adapted bodies: ResponseHandler13a3c30::ReadResponse, from 0x135d910 (ResponseHandler135d910::ReadResponse).
// ResponseHandler13a3c30: GUESS(low) STANDIN; the tables of these requests carry no RTTI, and the class names in the logged texts are not used because requests share texts
// kMissingResponse_1b021b0: GUESS(low) STANDIN
// TransactionResult13a2f20, DeleteTransactionResult_13a25b0, ParseTransactionResult_14076c0, ReadResponse, PageRequest, CopyStatus, FailWith, SetResponseText, SetPage, response, error, page, bnet::HttpResponse, ServiceResponse, DeleteServiceResponse_1309e30, kPlatformResponse_1af2d60, kNodeNotFound_1af2d78, kMissingMember, Function13e0e90, HttpResponse_GetData, bnet::UniquePtr: from unmapped/support/ResponseHandler13a2f20.h, unmapped/support/ResponseHandler135d910.h, unmapped/support/ServiceResponse.h, unmapped/support/Obj13e0e90.h, unmapped/support/FreeFunction_13e05f0.h, unmapped/support/UniquePtr.h, labelled there
// Function13406c0: GUESS(low) STANDIN; declared in the included ResponseHandler139d820.h
// Text1331110, text, JsonLookup_13e6bd0, LogConsoleEn_128c380, LogFilter_128c360, LogSinkEn_128c1a0, LogVerbosity_128c340, LogConsole_12d7c70, LogSink_12d7cb0, gLogChannel_20d5040: GUESS(low) STANDIN; declared in the included headers
// gGlobalAllocFn: GUESS(low); declared in the included FreeFunction_14261c0.h
// a_http, serviceError, node, message: GUESS(low)
// parseError: GUESS(low) STANDIN; a placeholder name
#pragma once

#include "ResponseHandler13a2f20.h"

// guess: asks the service for a transaction and reads what it led to, as ResponseHandler13a2f20 does.
class ResponseHandler13a3c30 : public PageRequest<TransactionResult13a2f20>
{
public:
    bnet::UniquePtr<ServiceResponse> ReadResponse(bnet::HttpResponse* a_http) override;  // compared: 0x13a3c30
};

extern const char kMissingResponse_1b021b0[];  // what is logged when the result is missing
