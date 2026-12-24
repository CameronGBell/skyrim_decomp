// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NullCheckedLogForwarders: CRASHLOGGER_PDB(59818@2026.10.24); function boundaries only, reached through the included header
// ServiceRequest, ServiceRequestBase, Response13bdb80, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
// Request_13bd280, RequestContext131ed40, ResponseOwner131ed40, Function131ed40: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <memory>

#include "ServiceRequest_13bdb80.h"

class RequestContext131ed40;  // guess: what every request of the service shares
class ResponseOwner131ed40;   // the response and the function that releases it; the request takes both over

// The request that fills in a Response13bdb80. Only what creating one needs is declared.
class Request_13bd280 : public ServiceRequest<Response13bdb80>
{
public:
    Request_13bd280(std::shared_ptr<RequestContext131ed40> a_context, ResponseOwner131ed40&& a_response);  // callee at 0x13bd280

    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
};
static_assert(sizeof(Request_13bd280) == 0x23040, "Request_13bd280 size");

Request_13bd280* Function131ed40(const std::shared_ptr<RequestContext131ed40>& a_context, ResponseOwner131ed40&& a_response);  // compared: 0x131ed40
