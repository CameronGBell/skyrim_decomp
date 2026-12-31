// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_1320610.h, and unmapped/support/RequestJob1446840.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from Login13b7260's constructor in unmapped/support/Login13b7260_13b7260.cpp; what differs in this login is read from the pinned image listing; names as labelled.
// Request1434fd0, DeleteRequest_13b02a0, DestroyHandler_13b0c60, a_request, a_handler, a_session, a_response, a_value: GUESS(low)
// Login13b04f0: GUESS(low)
// Login1431f40, AuthCallback, CallbackQueues, ClientBase08, bnet, HandleReply_1434090: from unmapped/support/FreeFunction_1320610.h, labelled there
// JsonServiceRequest, ResponseHolder, LoginReplyCallback: from unmapped/support/RefreshSessionRequest1413ff0.h and unmapped/support/SourcedOperation13af5d0.h, labelled there
// Session, LoginReplyHandler, MakeLoginReply, MakeLoginRequest, MakeRequestJob_13e55a0: from unmapped/support/RequestJob1446840.h, labelled there
// Adapted bodies: the constructor follows that of Login13b7260, 0x13b7260 (unmapped/support/Login13b7260_13b7260.cpp, this project, CC0-1.0).
#pragma once

#include "FreeFunction_1320610.h"
#include "RequestJob1446840.h"

// The request that this login sends.
class Request1434fd0 : public JsonServiceRequest
{
public:
    Request1434fd0(std::shared_ptr<Session> a_session, const char* a_value, ResponseHolder& a_response);  // callee at 0x1434fd0
    ~Request1434fd0() override;  // 00
};
static_assert(sizeof(Request1434fd0) == 0x23048, "Request1434fd0 size");

// guess: destroys a request and frees it.
void DeleteRequest_13b02a0(Request1434fd0* a_request);  // callee at 0x13b02a0

// guess: destroys the handler of this login in the callback that keeps it.
void DestroyHandler_13b0c60(LoginReplyHandler* a_handler);  // callee at 0x13b0c60

// A login with one text.
class Login13b04f0 : public Login1431f40
{
public:
    Login13b04f0(std::shared_ptr<Session> a_session, const char* a_value, ClientBase08* a_client, const CallbackQueues& a_queues, bnet::UniquePtr<AuthCallback>&& a_callback);  // compared: 0x13b04f0
    ~Login13b04f0() override;  // 00
};
static_assert(sizeof(Login13b04f0) == 0x1B8, "Login13b04f0 size");
