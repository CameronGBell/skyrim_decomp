// Source exposure: mixed (class names from the executable's run-time type information; the pinned image listing and its strings; CrashLogger PDB names, only in an included header; declarations from the included FreeFunction_1322c70.h and ServiceRequest_13bdb80.h).
// Code origin: adapted from unmapped/support/FreeFunction_1322c70.h and .cpp (this project, CC0-1.0); the layout and the calls come from the pinned image listing.
// Adapted bodies: Function1322e50, from Function1322c70 in unmapped/support/FreeFunction_1322c70.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Response1322e50: GUESS(low) STANDIN; no type information names it, the number is that of the function that uses it
// EmailCallback: GUESS(low); a short name for the callback type
// FailRequest_131f630: GUESS(low)
// EmailSessionRequest13bd280: GUESS(low) STANDIN; this unit's stand-in for the request whose constructor is at 0x13bd280, named by that address
// g_noSession_3358f98, Service_12e8b90, Clone, service, Callback, HttpResponseInfo, UniquePtr, ServiceRequestBase, IsReady_12fce70, Submit_13485b0, kNotReady, kNoSession, Session, client, OnlineClient, bnet::AsyncOperationProxy: from unmapped/support/FreeFunction_1320610.h, unmapped/support/Callback.h, unmapped/support/UniquePtr.h and unmapped/support/ServiceRequest.h, labelled there
// Function1322e50, a_session, a_service, a_callback, a_result: GUESS(low)
// ServiceRequest: from the included headers, labelled there
// MakeRequest, callback, memory, session: GUESS(low); declared in the included FreeFunction_1322c70.h
// Response13bdb80: GUESS(low) STANDIN; declared in the included ServiceRequest_13bdb80.h
// Unk_03, Unk_04: GUESS(low)
// CloneForService, FindSession_13050d0, GetContext_12fc5f0: GUESS(low) STANDIN; declared in the included FreeFunction_1322c70.h
// bnet: EXE_RTTI; the namespace of the class names in the image
// Params: GUESS(low); the parameter block of the callback
#pragma once

#include <cstddef>
#include <memory>

#include "FreeFunction_1322c70.h"
#include "ServiceRequest_13bdb80.h"

struct Response1322e50;  // guess: the address of an account

// guess: receives the address of the account that is logged in.
using EmailCallback = bnet::Callback<bnet::UniquePtr<Response1322e50>, bnet::HttpResponseInfo>;
static_assert(offsetof(EmailCallback::Params, service) == 0x448, "EmailCallback::Params::service offset");

// Hands a_result to the callback and returns a proxy for the failed request. A merged header that knows no caller has a
// pointer in place of the result and types of its own.
bnet::AsyncOperationProxy FailRequest_131f630(std::uint64_t a_result, bnet::UniquePtr<EmailCallback>&& a_callback);  // callee at 0x131f630

// guess: the request for the address of the account, seen as this caller uses it: its constructor at 0x13bd280 takes the
// session and the callback by a unique pointer, and OnlineClient::Submit_13485b0 takes it as a ServiceRequestBase.
class EmailSessionRequest13bd280 : public ServiceRequest<Response13bdb80>
{
public:
    EmailSessionRequest13bd280(std::shared_ptr<Session> a_session, bnet::UniquePtr<EmailCallback>&& a_callback);  // callee at 0x13bd280
    ~EmailSessionRequest13bd280() override;  // 00
    void Unk_03() override;           // 03
    void Unk_04() override;           // 04
};
static_assert(sizeof(EmailSessionRequest13bd280) == 0x23040, "EmailSessionRequest13bd280 size");

bnet::AsyncOperationProxy Function1322e50(Service_12e8b90* a_service, const EmailCallback& a_callback);  // compared: 0x1322e50
