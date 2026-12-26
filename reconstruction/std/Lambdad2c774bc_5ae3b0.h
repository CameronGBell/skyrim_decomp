// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <functional> and <vector>; through unmapped/support/BSUserContent.h and Lambdad2c774bc_5ae690.h, community headers and sibling game-code names).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc; the body of the lambda is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// std::_Func_impl_no_alloc, _Do_call: the toolchain's own <functional>
// Lambdad2c774bc: from Lambdad2c774bc_5ae690.h, labelled there
// BSStringT_5f8e60, Function15bb460: from unmapped/support/BSStringT_5f8e60.h and unmapped/support/FreeFunction_15bb460.h, labelled there
// Capture584b00, capture, unk18: from Lambdad2c774bc_5ae690.h and the headers it includes, labelled there
// SendText, a_capture, a_result, parts, text, flags, kTextKey, kFailureFlags, kSuccess5ae3b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <vector>

#include "../unmapped/support/BSUserContent.h"
#include "../unmapped/support/FreeFunction_15bb460.h"
#include "Lambdad2c774bc_5ae690.h"

// The key the message is sent under.
constexpr std::uint32_t kTextKey = 0x3C;

// The flag word sent when the request did not succeed.
constexpr std::uint32_t kFailureFlags = 0xFFFFFFF8;

// The result value of a request that succeeded.
constexpr int kSuccess5ae3b0 = 0;

// guess: sends a copy of the second captured string, as a list of one pointer, with a flag word that depends on the result.
// The string and the list are destroyed on return.
// noexcept: the target's exception data has a terminate state over the calls.
inline void SendText(const Capture584b00& a_capture, BSPlatform::BNetResult a_result) noexcept
{
    const std::uint32_t flags = static_cast<int>(a_result) != kSuccess5ae3b0 ? kFailureFlags : 0;
    std::vector<void*>  parts;
    BSStringT_5f8e60    text(a_capture.unk18.QString());
    parts.push_back(&text);
    Function15bb460(kTextKey, &parts, flags);
}

// Hands the captured object and the result to the helper above.
inline void Lambdad2c774bc::operator()(BSPlatform::BNetResult a_result, std::uint64_t) const
{
    SendText(capture, a_result);
}
