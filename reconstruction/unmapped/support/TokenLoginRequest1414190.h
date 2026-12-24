// Source exposure: mixed (the pinned image listing; the included ServiceRequest_13b0ab0.h and what it includes).
// Code origin: adapted from this project's unit unmapped/support/RefreshSessionRequest1413ff0 (0x1413ff0): same body with another path and value; callees and data checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// TokenLoginRequest1414190: GUESS(low); named after the path that it requests
// Text_1b111d8, Text_1afaa60: GUESS(low)
#pragma once

#include "RefreshSessionRequest1413ff0.h"

extern const char Text_1b111d8[];  // the path requested
extern const char Text_1afaa60[];  // the name of the value sent

class TokenLoginRequest1414190 : public JsonServiceRequest
{
public:
    TokenLoginRequest1414190(const char* a_token, ResponseHolder& a_response);  // compared: 0x1414190
    ~TokenLoginRequest1414190() override;  // 00
};
