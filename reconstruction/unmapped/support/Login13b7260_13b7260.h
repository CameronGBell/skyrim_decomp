// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_1321020.h, unmapped/support/LoginRequest1437000.h, unmapped/support/RequestJob1446840.h and unmapped/support/SourcedOperation13af5d0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// DeleteRequest_13b7050, DestroyHandler_13b7860, a_request, a_handler: GUESS(low)
// Login13b7260, Login1431f40, AuthCallback, CallbackQueues, ClientBase08, bnet: from unmapped/support/FreeFunction_1321020.h, labelled there
// LoginRequest1437000: from unmapped/support/LoginRequest1437000.h, labelled there
// Session, LoginReplyHandler, MakeLoginReply, MakeLoginRequest, MakeRequestJob_13e55a0: from unmapped/support/RequestJob1446840.h, labelled there
// Adapted bodies: none.
#pragma once

#include "FreeFunction_1321020.h"
#include "LoginRequest1437000.h"
#include "RequestJob1446840.h"

// Destroys a request and frees it. A merged unit compares it as the function Delete of a partial view of the request.
void DeleteRequest_13b7050(LoginRequest1437000* a_request);  // callee at 0x13b7050

// Destroys the handler of this login in the callback that keeps it.
void DestroyHandler_13b7860(LoginReplyHandler* a_handler);  // callee at 0x13b7860
