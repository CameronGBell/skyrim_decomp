// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: reconstruction from the pinned image listing; a twin of 0x131ed40 (unmapped/support/FreeFunction_131ed40.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// NullCheckedLogForwarders: CRASHLOGGER_PDB(59818@2026.10.24); function boundaries only, reached through the included header
// ServiceRequest, ServiceRequestBase, Response1414a40, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
// Request_1414380, RequestContext1389080, ResponseOwner1389080, Function1389080: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <memory>

#include "ServiceRequest_1414a40.h"

class RequestContext1389080;  // guess: what every request of the service shares
class ResponseOwner1389080;   // the response and the function that releases it; the request takes both over

// The request that fills in a Response1414a40. Only what creating one needs is declared.
class Request_1414380 : public ServiceRequest<Response1414a40>
{
public:
    Request_1414380(std::shared_ptr<RequestContext1389080> a_context, ResponseOwner1389080&& a_response);  // callee at 0x1414380

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(Request_1414380) == 0x23040, "Request_1414380 size");

Request_1414380* Function1389080(const std::shared_ptr<RequestContext1389080>& a_context, ResponseOwner1389080&& a_response);  // compared: 0x1389080
