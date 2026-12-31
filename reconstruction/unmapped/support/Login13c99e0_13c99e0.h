// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_13199c0.h, unmapped/support/FreeFunction_1320610.h, unmapped/support/ExternalLinkRequest1437c80.h, unmapped/support/RequestJob1446840.h and unmapped/support/SourcedOperation13af5d0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from Login13b7260's constructor in unmapped/support/Login13b7260_13b7260.cpp; what differs in this login is read from the pinned image listing; names as labelled.
// DeleteRequest_13c9790, DestroyHandler_13ca060, a_request, a_handler: GUESS(low)
// Login13c99e0, Params13219b0, bnet: from unmapped/support/FreeFunction_13199c0.h, labelled there
// ExternalLinkRequest1437c80: from unmapped/support/ExternalLinkRequest1437c80.h, labelled there
// Session, LoginReplyHandler, MakeLoginReply, MakeLoginRequest, MakeRequestJob_13e55a0: from unmapped/support/RequestJob1446840.h, labelled there
// Adapted bodies: the constructor follows that of Login13b7260, 0x13b7260 (unmapped/support/Login13b7260_13b7260.cpp, this project, CC0-1.0).
#pragma once

#include "ExternalLinkRequest1437c80.h"
#include "FreeFunction_13199c0.h"
#include "RequestJob1446840.h"

// Destroys a request and frees it. A merged unit compares it as the function Delete of a partial view of the request.
void DeleteRequest_13c9790(ExternalLinkRequest1437c80* a_request);  // callee at 0x13c9790

// Destroys the handler of this login in the callback that keeps it.
void DestroyHandler_13ca060(LoginReplyHandler* a_handler);  // callee at 0x13ca060
