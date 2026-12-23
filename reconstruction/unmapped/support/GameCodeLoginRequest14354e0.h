// Source exposure: mixed (the pinned image listing; the included ServiceRequest_13b0ab0.h and what it includes).
// Code origin: adapted from this project's unit unmapped/support/RefreshSessionRequest1413ff0 (0x1413ff0): same body with another path and value; callees and data checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// GameCodeLoginRequest14354e0: GUESS(low); named after the path that it requests
// Text_1b16258, Text_1b0cb74: GUESS(low)
#pragma once

#include "RefreshSessionRequest1413ff0.h"

extern const char Text_1b16258[];  // the path requested
extern const char Text_1b0cb74[];  // the name of the value sent

class GameCodeLoginRequest14354e0 : public JsonServiceRequest
{
public:
    GameCodeLoginRequest14354e0(const char* a_code, ResponseHolder& a_response);  // compared: 0x14354e0
    ~GameCodeLoginRequest14354e0() override;  // 00
};
