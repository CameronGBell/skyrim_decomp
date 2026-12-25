// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <functional>; through unmapped/support/BSUserContent.h, community headers).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc; the body of the lambda is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// std::_Func_impl_no_alloc, _Do_call: the toolchain's own <functional>
// Lambda036154ee, Obj6496c0, BSPlatform::BSUserContent: from Lambda036154ee.h, unmapped/support/Obj6496c0.h and unmapped/support/BSUserContent.h, labelled there
// AddContent, a_lambda, a_result, a_content, received, kSuccess64aef0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <functional>

#include "../unmapped/support/BSUserContent.h"
#include "../unmapped/support/Obj6496c0.h"
#include "Lambda036154ee.h"

// The result value of a request that succeeded.
constexpr int kSuccess64aef0 = 0;

// Hands a copy of the content to the owner's list.
inline void AddContent(const Lambda036154ee& a_lambda, BSPlatform::BSUserContent const& a_content)
{
    a_lambda.owner->contents.Function64a830(a_content);
}

// On success it adds the content to the owner's list; otherwise it lowers the number of expected contents by one.
// When the total count then equals the expected count, it calls the owner's completion function with zero.
// noexcept: the target's exception data has a terminate state over the calls.
inline void Lambda036154ee::operator()(BSPlatform::BNetResult a_result, std::uint64_t, BSPlatform::BSUserContent const& a_content) const noexcept
{
    if (static_cast<int>(a_result) == kSuccess64aef0) {
        AddContent(*this, a_content);
    } else {
        --owner->expectedCount;
    }
    const std::uint32_t received = owner->totalCount;
    if (received == owner->expectedCount) {
        owner->Function6496c0(0);
    }
}
