// Source exposure: mixed (the pinned image listing and its RTTI; through BSContentId.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Invoker_605570, DoCall, Invoke, unk00, lambda: GUESS(low) STANDIN; the call slot of the std::function wrapper that holds the lambda, whose table is at 0x1904bb0
// Lambdaff9fd72b: GUESS(low) STANDIN; the lambda, named after the first 8 characters of its RTTI name hash
// BSPlatform::BNetResult: EXE_RTTI; name and kind from the table's type name
// BSPlatform::BSContentId: from BSContentId.h, labelled there; the table's type name has it
// a_result, a_request, a_contentId, callable: GUESS(low) STANDIN
// Lambdaff9fd72b::capture, Lambdaff9fd72b::unk28, Lambdaff9fd72b::onResult: GUESS(low); the signature of onResult is not known
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "BSContentId.h"

namespace BSPlatform
{
    enum BNetResult : int;
}

// Takes the answer to a request for one content. It captures a content identifier, a number and a callback.
struct Lambdaff9fd72b
{
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t a_request, BSPlatform::BSContentId a_contentId) const;  // callee at 0x605140

    // noexcept: the exception data of the call slot ends the program when the lambda throws.
    void Invoke(const BSPlatform::BNetResult& a_result, const std::uint64_t& a_request, const BSPlatform::BSContentId& a_contentId) const noexcept
    {
        (*this)(a_result, a_request, a_contentId);
    }

    BSPlatform::BSContentId capture;   // 00
    std::uint32_t         unk28;     // 28
    std::function<void()> onResult;  // 30
};
static_assert(offsetof(Lambdaff9fd72b, onResult) == 0x30, "Lambdaff9fd72b::onResult offset");

// The wrapper that holds the lambda.
class Invoker_605570
{
public:
    // Calls the lambda.
    void DoCall(const BSPlatform::BNetResult& a_result, const std::uint64_t& a_request, const BSPlatform::BSContentId& a_contentId);

    void*          unk00;   // 00
    Lambdaff9fd72b lambda;  // 08
};
static_assert(offsetof(Invoker_605570, lambda) == 0x08, "lambda offset");
