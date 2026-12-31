// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_1321020.h, unmapped/support/FreeFunction_1305850.h, unmapped/support/LoginRequest1437000.h, unmapped/support/Optional1301920.h and unmapped/support/RequestJob1446840.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from Login13b7260's constructor in unmapped/support/Login13b7260_13b7260.cpp; what differs in this login is read from the pinned image listing; names as labelled.
// Request1437ab0, DeleteRequest_13c8ca0, DestroyHandler_13c94a0, a_request, a_handler, a_session, a_response, a_params, a_option, a_language, a_value: GUESS(low)
// Login13c8ea0, Login1431f40, Params1321750, AuthCallback, CallbackQueues, ClientBase08, bnet, HandleReply_1434090: from unmapped/support/FreeFunction_1321020.h, labelled there
// Optional1301920, GetSessionValue1305380, Function1305850: GUESS(low); from unmapped/support/Optional1301920.h, unmapped/support/LoginRequest1437000.h and unmapped/support/FreeFunction_1305850.h, labelled there
// JsonServiceRequest, ResponseHolder, LoginReplyCallback: from unmapped/support/RefreshSessionRequest1413ff0.h and unmapped/support/SourcedOperation13af5d0.h, labelled there
// Session, LoginReplyHandler, MakeLoginReply, MakeLoginRequest, MakeRequestJob_13e55a0: from unmapped/support/RequestJob1446840.h, labelled there
// Adapted bodies: the constructor follows that of Login13b7260, 0x13b7260 (unmapped/support/Login13b7260_13b7260.cpp, this project, CC0-1.0).
#pragma once

#include "FreeFunction_1321020.h"
#include "LoginRequest1437000.h"
#include "RequestJob1446840.h"

#include <cstdint>

#include "Optional1301920.h"

// The request that this login sends.
class Request1437ab0 : public JsonServiceRequest
{
public:
    Request1437ab0(const Params1321750& a_params, std::uint64_t a_option, const Optional1301920<std::int32_t>& a_language, std::uint64_t a_value, ResponseHolder& a_response);  // callee at 0x1437ab0
    ~Request1437ab0() override;  // 00
};
static_assert(sizeof(Request1437ab0) == 0x23048, "Request1437ab0 size");

// guess: destroys a request and frees it.
void DeleteRequest_13c8ca0(Request1437ab0* a_request);  // callee at 0x13c8ca0

// guess: destroys the handler of this login in the callback that keeps it.
void DestroyHandler_13c94a0(LoginReplyHandler* a_handler);  // callee at 0x13c94a0
