// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <functional>; through unmapped/support/BSUserContent.h, community headers).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc; the body of the lambda is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// std::_Func_impl_no_alloc, _Do_call: the toolchain's own <functional>
// Lambda036154ee, Obj6496c0, BSPlatform::BSUserContent: from Lambda036154ee.h, unmapped/support/Obj6496c0.h and unmapped/support/BSUserContent.h, labelled there
// ReceiveContent, a_lambda, a_result, a_content, received, kSuccess64aef0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <functional>

#include "../unmapped/support/BSUserContent.h"
#include "../unmapped/support/Obj6496c0.h"
#include "Lambda036154ee.h"

// The result value of a request that succeeded.
constexpr int kSuccess64aef0 = 0;

// On success it adds the content to the owner's list; otherwise it lowers the number of expected contents by one.
// When the number received then equals the expected count, it calls the owner's completion function with zero.
inline void ReceiveContent(const Lambda036154ee& a_lambda, BSPlatform::BNetResult a_result, BSPlatform::BSUserContent const& a_content)
{
    if (static_cast<int>(a_result) == kSuccess64aef0) {
        a_lambda.owner->contents.Function64a830(a_content);
    } else {
        --a_lambda.owner->expectedCount;
    }
    const std::uint32_t received = a_lambda.owner->contents.size;
    if (received == a_lambda.owner->expectedCount) {
        a_lambda.owner->Function6496c0(0);
    }
}

// The noexcept boundary of docs/code-rules.md, R38, around a function that may throw. guess: the source had it as a noexcept lambda
// that calls an ordinary function; with the body written in the lambda itself, the function does not match.
// noexcept: the target's exception data has a terminate state over the calls.
inline void Lambda036154ee::operator()(BSPlatform::BNetResult a_result, std::uint64_t, BSPlatform::BSUserContent const& a_content) const noexcept
{
    ReceiveContent(*this, a_result, a_content);
}
