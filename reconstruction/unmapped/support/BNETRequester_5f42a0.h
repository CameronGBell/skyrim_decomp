// Source exposure: mixed (the pinned image listing; the image's RTTI; declarations of the merged FreeFunction_5f3ee0.h).
// Code origin: written from the pinned image listing, from the twin 0x5f3ee0 (unmapped/support/FreeFunction_5f3ee0); the owner and the platform come from BNETRequester_5f4c40.h
// SPDX-License-Identifier: CC0-1.0
// BNETRequester_5f42a0: STANDIN EXE_RTTI; a partial view of BNETRequester
// AnswerCallback, Method, Function5f42a0, Function5f9ea0: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x5f3ee0 (unmapped/support/FreeFunction_5f3ee0)
#pragma once

#include <cstdint>
#include <functional>

#include "BNETRequester_5f4c40.h"

// Receives the outcome of a request and the handle of the request; the type is that of the std::function table 0x18efac8.
using AnswerCallback = std::function<void(BSPlatform::BNetResult, std::uint64_t)>;

// The function that starts a request about a text.
class BNETRequester_5f42a0 : public BNETRequester_5f4c40
{
public:
    // The platform function that starts the request.
    using Method = std::uint64_t (BSPlatform::BSBethesdaPlatform::*)(const char* a_text, AnswerCallback a_callback);

    // Starts a request about a_text with a_method and remembers it; returns the handle.
    std::uint64_t Function5f42a0(std::uint32_t a_kind, const char* a_text, Method a_method, const char* a_name);  // compared: 0x5f42a0

    // Answers a request that brings back nothing but its outcome.
    static void Function5f9ea0(BSPlatform::BNetResult a_result, std::uint64_t a_handle);  // at 0x5f9ea0, declared only
};
