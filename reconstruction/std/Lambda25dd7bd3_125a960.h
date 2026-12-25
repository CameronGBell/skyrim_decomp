// Source exposure: binary-analysis (the pinned image listing and its run-time type information; the compiler's standard <functional>).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc; the body of the lambda is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, _Do_call: the toolchain's own <functional>
// Lambda25dd7bd3, BSPlatform::BNetResult: from StdCallableCopyMove3.h, labelled there
// a_result, a_flag: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>

#include "StdCallableCopyMove3.h"

// Stores the result and the flag through the two captured pointers.
inline void Lambda25dd7bd3::operator()(BSPlatform::BNetResult a_result, std::uint64_t, bool a_flag) const
{
    *result = a_result;
    *flag = a_flag;
}
