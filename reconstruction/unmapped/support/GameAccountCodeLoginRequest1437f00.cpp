// Source exposure: mixed (the pinned image listing; the included ServiceRequest_13b0ab0.h and what it includes).
// Code origin: adapted from this project's unit unmapped/support/RefreshSessionRequest1413ff0 (0x1413ff0): same body with another path and value; callees and data checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1437f00 GameAccountCodeLoginRequest1437f00::GameAccountCodeLoginRequest1437f00
// CI hash: 0x1437f00 ??0GameAccountCodeLoginRequest1437f00@@QEAA@PEBDAEAUResponseHolder@@@Z
// Adapted bodies: reconstruction/unmapped/support/RefreshSessionRequest1413ff0.cpp
#include "GameAccountCodeLoginRequest1437f00.h"

// Passes the path and the response on to the base class, then writes the request's JSON text, which holds the code.
GameAccountCodeLoginRequest1437f00::GameAccountCodeLoginRequest1437f00(const char* a_code, ResponseHolder& a_response) :
    JsonServiceRequest(Text_1b16e58, false, a_response, kPathPrefixId)
{
    AddQuotedName(Text_1b0cb74);
    BeginJsonObject(&body);
    AddJsonText(&body, Text_1b0cb74, a_code);
    EndJsonObject(&body);
}
