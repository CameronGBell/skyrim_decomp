// Source exposure: mixed (the pinned image listing; the included ServiceRequest_13b0ab0.h and what it includes).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1413ff0 RefreshSessionRequest1413ff0::RefreshSessionRequest1413ff0
// CI hash: 0x1413ff0 ??0RefreshSessionRequest1413ff0@@QEAA@PEBDAEAUResponseHolder@@@Z
// Adapted bodies: none
#include "RefreshSessionRequest1413ff0.h"

// Passes the path and the response on to the base class, then writes the request's JSON text, which holds the session token.
RefreshSessionRequest1413ff0::RefreshSessionRequest1413ff0(const char* a_sessionToken, ResponseHolder& a_response) :
    JsonServiceRequest(Text_1b11110, false, a_response, kPathPrefixId)
{
    AddQuotedName(Text_1b06fb0);
    BeginJsonObject(&body);
    AddJsonText(&body, Text_1b06fb0, a_sessionToken);
    EndJsonObject(&body);
}
