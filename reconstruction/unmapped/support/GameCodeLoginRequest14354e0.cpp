// Source exposure: mixed (the pinned image listing; the included ServiceRequest_13b0ab0.h and what it includes).
// Code origin: adapted from this project's unit unmapped/support/RefreshSessionRequest1413ff0 (0x1413ff0): same body with another path and value; callees and data checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x14354e0 GameCodeLoginRequest14354e0::GameCodeLoginRequest14354e0
// CI hash: 0x14354e0 ??0GameCodeLoginRequest14354e0@@QEAA@PEBDAEAUResponseHolder@@@Z
// Adapted bodies: reconstruction/unmapped/support/RefreshSessionRequest1413ff0.cpp
#include "GameCodeLoginRequest14354e0.h"

// Passes the path and the response on to the base class, then writes the request's JSON text, which holds the code.
GameCodeLoginRequest14354e0::GameCodeLoginRequest14354e0(const char* a_code, ResponseHolder& a_response) :
    JsonServiceRequest(Text_1b16258, false, a_response, kPathPrefixId)
{
    AddQuotedName(Text_1b0cb74);
    BeginJsonObject(&body);
    AddJsonText(&body, Text_1b0cb74, a_code);
    EndJsonObject(&body);
}
