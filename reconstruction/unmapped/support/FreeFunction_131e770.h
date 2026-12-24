// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: reconstruction from the pinned image listing; a twin of 0x131ed40 (unmapped/support/FreeFunction_131ed40.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// NullCheckedLogForwarders: CRASHLOGGER_PDB(59818@2026.10.24); function boundaries only, reached through the included header
// ServiceRequest, ServiceRequestBase, Response13ae770, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
// Request_13addd0, RequestContext131e770, ResponseOwner131e770, Function131e770: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <memory>

#include "ServiceRequest_13ae770.h"

class RequestContext131e770;  // guess: what every request of the service shares
class ResponseOwner131e770;   // the response and the function that releases it; the request takes both over

// The request that fills in a Response13ae770. Only what creating one needs is declared.
class Request_13addd0 : public ServiceRequest<Response13ae770>
{
public:
    Request_13addd0(std::shared_ptr<RequestContext131e770> a_context, ResponseOwner131e770&& a_response);  // callee at 0x13addd0

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(Request_13addd0) == 0x23040, "Request_13addd0 size");

Request_13addd0* Function131e770(const std::shared_ptr<RequestContext131e770>& a_context, ResponseOwner131e770&& a_response);  // compared: 0x131e770
