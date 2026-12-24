// Source exposure: mixed (the pinned image listing; the included ServiceRequest_13b0ab0.h and what it includes).
// Code origin: adapted from this project's unit unmapped/support/RefreshSessionRequest1413ff0 (0x1413ff0): same body with another path and value; callees and data checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1414190 TokenLoginRequest1414190::TokenLoginRequest1414190
// CI hash: 0x1414190 ??0TokenLoginRequest1414190@@QEAA@PEBDAEAUResponseHolder@@@Z
// Adapted bodies: reconstruction/unmapped/support/RefreshSessionRequest1413ff0.cpp
#include "TokenLoginRequest1414190.h"

// Passes the path and the response on to the base class, then writes the request's JSON text, which holds the token.
TokenLoginRequest1414190::TokenLoginRequest1414190(const char* a_token, ResponseHolder& a_response) :
    JsonServiceRequest(Text_1b111d8, false, a_response, kPathPrefixId)
{
    AddQuotedName(Text_1afaa60);
    BeginJsonObject(&body);
    AddJsonText(&body, Text_1afaa60, a_token);
    EndJsonObject(&body);
}
