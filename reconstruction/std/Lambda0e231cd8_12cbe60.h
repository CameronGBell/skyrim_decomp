// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <functional>; through BSContentId.h, community declarations).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc; the body of the lambda is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// std::_Func_impl_no_alloc, _Do_call: the toolchain's own <functional>
// Lambda0e231cd8, BSPlatform::BNetResult: from StdCallableCopyMove4.h, labelled there
// BSPlatform::BSContentId: from BSContentId.h, labelled there
// a_result, a_contentId, kSuccess12cbe60: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <functional>

#include "StdCallableCopyMove4.h"

// The result value of a request that succeeded.
constexpr int kSuccess12cbe60 = 0;

// Stores the result and, on success, assigns the id to the target. The id is taken by value, so this copy of it is
// destroyed on return.
inline void Lambda0e231cd8::operator()(BSPlatform::BNetResult a_result, std::uint64_t, BSPlatform::BSContentId a_contentId) const
{
    *result = a_result;
    if (static_cast<int>(a_result) == kSuccess12cbe60) {
        *target = a_contentId;
    }
}
