// Source exposure: mixed (the pinned image listing; the included ServiceRequest_13b0ab0.h and what it includes).
// Code origin: adapted from this project's unit unmapped/support/RefreshSessionRequest1413ff0 (0x1413ff0): same body with another path and value; callees and data checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// GameAccountCodeLoginRequest1437f00: GUESS(low); named after the path that it requests
// Text_1b16e58, Text_1b0cb74: GUESS(low)
#pragma once

#include "RefreshSessionRequest1413ff0.h"

extern const char Text_1b16e58[];  // the path requested
extern const char Text_1b0cb74[];  // the name of the value sent

class GameAccountCodeLoginRequest1437f00 : public JsonServiceRequest
{
public:
    GameAccountCodeLoginRequest1437f00(const char* a_code, ResponseHolder& a_response);  // compared: 0x1437f00
    ~GameAccountCodeLoginRequest1437f00() override;  // 00
};
