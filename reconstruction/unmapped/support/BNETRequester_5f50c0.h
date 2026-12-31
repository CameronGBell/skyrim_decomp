// Source exposure: mixed (the pinned image listing; the image's RTTI; declarations of the merged FreeFunction_5f3ee0.h).
// Code origin: written from the pinned image listing, from the twin 0x5f49c0 (unmapped/support/FreeFunction_5f49c0); the owner and the platform come from BNETRequester_5f4c40.h
// SPDX-License-Identifier: CC0-1.0
// BNETRequester_5f50c0: STANDIN EXE_RTTI; a partial view of BNETRequester
// Function5f50c0: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x5f49c0 (unmapped/support/FreeFunction_5f49c0)
#pragma once

#include <cstdint>

#include "BNETRequester_5f4c40.h"

// The function that starts a request without a name for a list of user content.
class BNETRequester_5f50c0 : public BNETRequester_5f4c40
{
public:
    // Starts a request with a_method and remembers it together with a_value; returns the handle.
    std::uint64_t Function5f50c0(std::uint32_t a_kind, Method a_method, std::uint32_t a_value);  // compared: 0x5f50c0
};
