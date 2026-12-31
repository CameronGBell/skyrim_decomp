// Source exposure: mixed (the pinned image listing; the image's RTTI; declarations of the merged FreeFunction_5f3ee0.h).
// Code origin: written from the pinned image listing, from the twin 0x5f49c0 (unmapped/support/FreeFunction_5f49c0); the owner and the platform come from BNETRequester_5f4d20.h
// SPDX-License-Identifier: CC0-1.0
// BNETRequester_5f4e00: STANDIN EXE_RTTI; a partial view of BNETRequester
// Function5f4e00: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x5f49c0 (unmapped/support/FreeFunction_5f49c0)
#pragma once

#include <cstdint>

#include "BNETRequester_5f4d20.h"

// The function that starts a search for user content and remembers a text.
class BNETRequester_5f4e00 : public BNETRequester_5f4d20
{
public:
    // Starts a search with a_method and remembers it together with a_text; returns the handle.
    std::uint64_t Function5f4e00(std::uint32_t a_kind, const char* a_text, const Query& a_query, Method a_method);  // compared: 0x5f4e00
};
